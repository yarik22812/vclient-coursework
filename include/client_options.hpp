#pragma once

#include <cstdint>
#include <string>
#include <string_view>

/**
 * @brief Параметры запуска клиента.
 */
struct ClientOptions {
    std::string server_address;             ///< Адрес TCP-сервера.
    std::uint16_t port = 33333;             ///< Порт сервера.
    std::string input_file;                 ///< Путь к входному файлу.
    std::string output_file;                ///< Путь к файлу результатов.
    std::string credentials_file =
        "~/.config/vclient.conf";           ///< Путь к файлу учётных данных.
    bool help_requested = false;            ///< Запрошен ли вывод справки.
};

/**
 * @brief Разбирает параметры командной строки.
 * @param argc Количество аргументов.
 * @param argv Массив аргументов.
 * @return Заполненные параметры клиента.
 * @throws std::invalid_argument Если параметры некорректны или обязательные параметры отсутствуют.
 */
ClientOptions parse_options(int argc, char* argv[]);

/**
 * @brief Формирует текст справки.
 * @param program_name Имя программы.
 * @return Строка со справкой по параметрам запуска.
 */
std::string usage(std::string_view program_name);
