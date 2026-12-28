#ifndef REDIS_COMMAND_HANDLER_H
#define REDIS_COMMAND_HANDLER_H

#include <string>
#include <vector>

class RedisCommandHandler
{
public:
    RedisCommandHandler();
    std::string processCommand(const std::string &command);

private:
    // Add any private members or methods if needed
};

#endif // REDIS_COMMAND_HANDLER_H