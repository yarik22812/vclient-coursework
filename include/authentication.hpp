/**
 * @brief Формирует сообщение аутентификации из логина, соли и SHA-256.
 * @param login Имя пользователя.
 * @param password Пароль пользователя.
 * @return Сообщение аутентификации.
 */
std::string make_auth_message(const std::string& login,
                              const std::string& password);
