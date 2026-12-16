#ifndef LIST_ARRAY_H
#define LIST_ARRAY_H

#include <ostream>
#include <stdexcept>
#include "List.h"

template <typename T>
class ListArray : public List<T> {

    private:
        T* arr;                         
        int max;                        
        int n;                          
        static const int MINSIZE = 2;

        void resize(int new_size) {
        	T* aux = new T[new_size];
		for (int i = 0; i < n; i++){
			aux[i] = arr[i];
		}
		delete[] arr;
		arr = aux;
		max = new_size;
	}

    public:
        ListArray() {
		max = 2;
		n = 0;
		arr = new T[max];
        }

        ~ListArray() override {
		delete[] arr;
	}

        void insert(int pos, T e) override {
		if (pos <0 || pos > n){
			throw std::out_of_range("Posición fuera del array");
		}
		if (n == max){
			resize(max*2);
		}	
		for (int i = n; i > pos; i--){
			arr[i]=arr[i - 1];
		}
		arr[pos] = e;
		n++;
	}

        void append(T e) override {
        	insert(n,e);
	}

        void prepend(T e) override {
        	insert(0,e);
	}

        T remove(int pos) override {
		if (pos <0 || pos >= n){
			throw std::out_of_range("Posición fuera del array");
		}
		T e = arr[pos];
		for (int i = pos; i < n -1; i++){
			arr[i]=arr[i+1];
		}
		n--;
		return e;	
        }

        T get(int pos) override {
		if (pos <0 || pos >= n){
			throw std::out_of_range("Posición fuera del array");
		}
		return arr[pos];
        }

        int search(T e) override {
        	for(int i = 0; i < n; i++){
			if (arr[i] == e){
				return i;
			}
		}
		return -1;
	}

        bool empty() override {
        	return n == 0;
	}

        int size() override {
		return n;
	}

        T operator[](int pos) {
		return get(pos);
        }

        friend std::ostream& operator<<(std::ostream &out, ListArray<T> &list) {
        	if (list.n==0){
			out << "List => []";
			return out;
		}	
		out << "List => [\n";
	        for(int i = 0; i < list.n; i++){
			out <<" " << list.arr[i] << "\n";
		}
		out << "]";
 		return out;			
	}
};

#endif
