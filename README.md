# K-Nearest Neighbors classifier from scratch

This is my first C++ project. It is a small command-line program that uses the
K-nearest neighbors (KNN) algorithm to predict an Iris flower species from four
measurements.

## What it does

- Loads the Iris records from `dataset/data.csv`.
- Calculates Euclidean distances between the input and each dataset record.
- Predicts the species based on the labels of the `K` nearest records.

The CSV file has no header. Each row contains sepal length, sepal width, petal
length, petal width, and the flower species, in that order.

## Build

You need a C++ compiler such as `g++`. From the project directory, run:

```sh
g++ -std=c++17 main.cpp knn.cpp -o knn.exe
```

## Run

On Windows, run:

```powershell
.\knn.exe
```

Enter the four flower measurements when prompted, followed by a positive `K`
value. The program prints its predicted species.

## Project files

- `main.cpp` — loads the dataset, reads input, and displays the prediction.
- `knn.cpp` and `knn.h` — implement the distance calculation and KNN prediction.
- `dataset/data.csv` — Iris dataset used for training.
