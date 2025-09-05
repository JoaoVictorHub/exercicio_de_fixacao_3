#include <iostream>
#include <vector>
#include <algorithm>

// Função de Ordenação por Seleção
void selectionSort(std::vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        std::swap(arr[min_idx], arr[i]);
    }
}

// Função de Ordenação por Inserção
void insertionSort(std::vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

// Função para imprimir a lista
void imprimirLista(const std::vector<int>& lista) {
    for (int numero : lista) {
        std::cout << numero << " ";
    }
    std::cout << std::endl;
}

// Função para criar a lista de 50 números pares
std::vector<int> criarLista() {
    std::vector<int> lista;
    for (int i = 98; i >= 0; i -= 2) {
        lista.push_back(i);
    }
    return lista;
}

int main() {
    std::vector<int> minhaLista = criarLista();
    int escolha;

    std::cout << "Lista de 50 valores pares (original):" << std::endl;
    imprimirLista(minhaLista);
    std::cout << std::endl;

    std::cout << "Selecione uma opção de ordenação:" << std::endl;
    std::cout << "1. Ordenar por Seleção" << std::endl;
    std::cout << "2. Ordenar por Inserção" << std::endl;
    std::cout << "\nEscolha: ";
    std::cin >> escolha;

    switch (escolha) {
        case 1:
            std::cout << "Ordenando a lista usando Seleção..." << std::endl;
            selectionSort(minhaLista);
            break;
        case 2:
            std::cout << "Ordenando a lista usando Inserção..." << std::endl;
            insertionSort(minhaLista);
            break;
        default:
            std::cout << "Opção inválida. A lista não será ordenada." << std::endl;
            return 1;
    }

    std::cout << "\nLista ordenada:" << std::endl;
    imprimirLista(minhaLista);
    return 0;
}