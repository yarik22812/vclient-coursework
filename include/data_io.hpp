#pragma once

#include <cstdint>
#include <string>
#include <vector>

/**
 * @brief Набор числовых векторов.
 */
using DataVectors = std::vector<std::vector<double>>;

/**
 * @brief Читает векторы из двоичного файла.
 * @param filename Путь к входному файлу.
 * @return Прочитанные векторы.
 * @throws std::runtime_error Если файл не удалось открыть или данные повреждены.
 */
DataVectors read_vectors(const std::string& filename);

/**
 * @brief Записывает результаты в текстовый файл.
 * @param filename Путь к выходному файлу.
 * @param results Результаты обработки векторов.
 * @throws std::runtime_error Если файл не удалось создать или записать.
 */
void write_results(const std::string& filename,
                   const std::vector<double>& results);
