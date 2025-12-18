#ifndef PROJECT_QUESTITEM_H
#define PROJECT_QUESTITEM_H
#include <iostream>

class QuestItem {
    std::string m_name;
public:
    QuestItem(std::string name);
    std::string getName();
};


#endif //PROJECT_QUESTITEM_H
