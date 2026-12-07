#pragma once
#include <iostream>

namespace alt
{
	template <class T>
	class list
	{
	private:
		struct Node
		{
			Node* next;
			Node* prev;
			T value;

			Node(const T& _value) : value(_value), next(nullptr), prev(nullptr) {}
		};

		Node* m_head;
		Node* m_tail;
		size_t m_size;
		
	public:
		class iterator
		{
			Node* _current;
		public:
			iterator(Node* node) : _current(node) {}

			iterator& operator ++() // prefix
			{
				_current = _current->next;
				return *this;

			}
			iterator operator ++(int) // postfix
			{
				iterator temp = *this;
				++(*this);
				return temp;

			}
			iterator& operator --() // prefix
			{
				_current = _current->prev;
				return *this;
			}
			iterator operator --(int) // postfix
			{
				iterator temp = *this;
				--(*this);
				return temp;
			}

			T* operator->() const
			{
				return &_current->value;
			}

			T& operator *() const
			{
				return _current->value;
			}

			bool operator ==(const iterator& others) const { return others._current == this->_current; }
			bool operator !=(const iterator& others) const { return others._current != this->_current; }
		};

		class const_iterator
		{
			Node* _current;
		public:
			const_iterator(Node* node) : _current(node) {}

			const_iterator& operator ++() // prefix
			{
				_current = _current->next;
				return *this;

			}
			const_iterator operator ++(int) // postfix
			{
				const_iterator temp = *this;
				++(*this);
				return temp;

			}
			const_iterator& operator --() // prefix
			{
				_current = _current->prev;
				return *this;
			}
			const_iterator operator --(int) // postfix
			{
				const_iterator temp = *this;
				--(*this);
				return temp;
			}

			const T* operator->() const 
			{
				return &_current->value;
			}

			const T& operator *() const
			{
				return _current->value;
			}

			bool operator ==(const const_iterator& others) const { return others._current == this->_current; }
			bool operator !=(const const_iterator& others) const { return others._current != this->_current; }
		};

	public:
		list() : m_head(nullptr), m_tail(nullptr), m_size(0) {}

		void push_back(const T& value) 
		{
			Node* newNode = new Node(value);

			if (empty())
			{
				m_head = newNode;
				m_tail = newNode;

				m_size++;
				return;
			}

			m_tail->next = newNode;
			newNode->prev = m_tail;
			m_tail = newNode;
			
			m_size++;
		}
		void push_front(const T& value) 
		{
			Node* newNode = new Node(value);

			if (empty())
			{
				m_head = newNode;
				m_tail = newNode;
				
				m_size++;
				return;
			}

			m_head->prev = newNode;
			newNode->next = m_head;
			m_head = newNode;

			m_size++;
		}
		
		void pop_back() 
		{
			if (empty())
				return;

			if (m_head == m_tail) // size = 1
			{
				delete m_head;

				m_head = nullptr;
				m_tail = nullptr;
				m_size--;

				return;
			}

			m_tail->prev->next = nullptr;
			Node* newTail = m_tail->prev;
			delete m_tail;
			m_tail = newTail;
		}
		void pop_front() 
		{
			if (empty())
				return;

			if (m_head == m_tail) // size = 1
			{
				delete m_head;

				m_head = nullptr;
				m_tail = nullptr;
				m_size--;

				return;
			}

			m_head->next->prev = nullptr;
			Node* newHead = m_head->next;
			delete m_head;
			m_head = newHead;

		}

		void Print()
		{
			std::cout << "List with size of (" << m_size << ")\n";

			Node* current = m_head;
			while (current != nullptr)
			{
				std::cout << current->value;
				current = current->next;
				std::cout << std::endl;
			}
		}

		void insert(); // TODO 
		void erease(); // TODO 

		iterator begin() { return iterator(m_head); }
		iterator end() { return iterator(m_tail->next); }
		
		const_iterator cbegin() { return const_iterator(m_head); }
		const_iterator cend() { return const_iterator(m_tail->next); }

		size_t size() { return m_size; }
		bool empty() { return m_size == 0; }
	};
}