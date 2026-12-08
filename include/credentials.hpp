#pragma once

#include <string>

/**
 * @brief Учётные данные пользователя.
 */
struct Credentials {
    std::string login;    ///< Имя пользователя.
    std::string password; ///< Пароль пользователя.
};

/**
 * @brief Читает учётные данные из файла.
 * @param file_name Путь к файлу формата LOGIN:PASSWORD.
 * @return Прочитанные логин и пароль.
 * @throws std::runtime_error Если файл не удалось открыть или его формат неверен.
 */
Credentials read_credentials(const std::string& file_name);
