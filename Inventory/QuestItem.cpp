#include "QuestItem.h"
QuestItem::QuestItem(std::string name){
    m_name = name;
}
std::string QuestItem::getName(){
    return m_name;
}