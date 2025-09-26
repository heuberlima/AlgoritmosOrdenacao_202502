#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Selection Sort
void selectionSort(int vetor[], int tamanho)
{

    int i, j, min, aux;

    for (i = 0; i < tamanho - 1; i++)
    {
        min = i; // Presumindo que o menor elemento é o primeiro, ou seja, está na posição i

        for (j = i + 1; j < tamanho; j++)
        {
            if (vetor[j] < vetor[min])
            {            // Se o elemento na posição j for menor que o elemento na posição min
                min = j; // Atualiza a posição do menor elemento
            }
        }

        // Troca o menor elemento encontrado com o primeiro elemento
        aux = vetor[i];
        vetor[i] = vetor[min];
        vetor[min] = aux;
    }
}

// Bubble Sort
void bubbleSort(int vetor[], int tamanho)
{
    int i, j, aux;

    for (i = 0; i < tamanho - 1; i++)
    {

        for (j = 0; j < tamanho - i - 1; j++)
        {
            if (vetor[j] > vetor[j + 1])
            {
                // Se o elemento atual for maior que o próximo
                // Troca os elementos de posição
                aux = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = aux;
            }
        }
    }
}

// Insertion Sort
void insertionSort(int vetor[], int tamanho)
{
    int aux, i, j;

    for (i = 1; i < tamanho; i++)
    {

        aux = vetor[i]; // Elemento a ser avaliado e inserido na posição correta, se for o caso.
        j = i - 1;      // Índice do elemento anterior ao elemento atual.

        // Move os elementos do vetor que são maiores que o elemento atual (aux)
        // para uma posição à frente de sua posição atual.
        while (j >= 0 && vetor[j] > aux)
        {
            vetor[j + 1] = vetor[j];
            j--;
        }
        vetor[j + 1] = aux; // Insere o elemento na posição correta.
    }
}


//Counting SORT
void countingSort(int arr[], int n) {
    int i, max = arr[0];



    // encontra o maior elemento
    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }



    int *count = (int*)calloc(max + 1, sizeof(int));
    int *output = (int*)malloc(n * sizeof(int));



    // conta a frequência de cada elemento
    for (i = 0; i < n; i++) {
        count[arr[i]]++;
    }



    // calcula posições acumuladas
    for (i = 1; i <= max; i++) {
        count[i] += count[i - 1];
    }



    // constrói o array de saída
    for (i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }



    // copia para o array original
    for (i = 0; i < n; i++) {
        arr[i] = output[i];
    }



    free(count);
    free(output);
}





//MergeSort
void mergeSort(int vetor[], int tamanho)
{

    int i, j, k;
    int meio = tamanho / 2;  // Encontra o ponto médio do vetor
    int direito[MAX/2], esquerdo[MAX/2];

    if (tamanho < 2)
    {
        return; // Base da recursão: um vetor com menos de 2 elementos já está ordenado.
    }   
    
    for (i = 0; i < meio; i++)
    {
        esquerdo[i] = vetor[i]; // Copia a primeira metade do vetor para o vetor esquerdo
    }
    for ( i = meio; i < tamanho; i++)
    {
        direito[i - meio] = vetor[i]; // Copia a segunda metade do vetor para o vetor direito
    }
        
    i =0, j =0, k =0;
    
    // Chama de forma recursiva a função mergeSort para ordenar as metades
    mergeSort(esquerdo, meio);
    mergeSort(direito, tamanho - meio);

    //Reconstroi o vetor original
    while (i < meio && j < (tamanho - meio))
    {
        //Adiciona o menor elemento para a posição orignal do vetor
        //Seja ele o elemento do vetor esquerdo ou o direito
        if(esquerdo[i] <= direito[j]){
            vetor[k++] = esquerdo[i++]; 
        }else{
            vetor[k++] = direito[j++];  
        }
        
    }
    
    //Adiciona os elementos restantes do vetor esquerdo
    while (i < meio) 
    {
        vetor[k++] = esquerdo[i++];
    }
    
    //Adiciona os elementos restantes do vetor direito
    while (j < (tamanho - meio)) 
    {
        vetor[k++] = direito[j++];
    }
    
    
 
} // Fim da função mergeSort

int main()
{

    int vetor[MAX], tamanho, i, opcao;

    printf("Digite o tamanho do vetor (maximo %d): ", MAX);
    scanf("%d", &tamanho);

    if (tamanho < 2)
    {
        printf("Tamanho excede o maximo permitido.\n");
        return 1; // Base da recursão: um vetor com menos de 2 elementos já está ordenado.
    }

    if (tamanho > MAX)
    {
        printf("Tamanho excede o maximo permitido.\n");
        return 1;
    }

    printf("Digite os elementos do vetor:\n");
    for (i = 0; i < tamanho; i++)
    {
        scanf("%d", &vetor[i]);
    }

    printf("\n1 - Selection Sort");
    printf("\n2 - Bubble Sort");
    printf("\n3 - Counting Sort");
    printf("\n4 - Insertion Sort");
    printf("\n5 - Merge Sort");

    printf("\nEscolha o algoritmo de ordenacao:\n");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        printf("Ordenando usando Selection Sort...\n");
        selectionSort(vetor, tamanho);
        break;

    case 2:
        printf("Ordenando usando Bubble Sort...\n");
        bubbleSort(vetor, tamanho);
        break;

    case 3:
        printf("Ordenando usando Counting Sort...\n");
        countingSort(vetor, tamanho);
        break;

    case 4:
        printf("Ordenando usando Insertion Sort...\n");
        insertionSort(vetor, tamanho);
        break;

    case 5:
        printf("Ordenando usando Merge Sort...\n");
        mergeSort(vetor, tamanho);
        break;

    default:
        printf("Opcao invalida. Usando Selection Sort por padrao.\n");
        break;
    }

    printf("Vetor ordenado:\n");
    for (i = 0; i < tamanho; i++)
    {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}
