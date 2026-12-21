#include "../../include/entities/Player.h"
#include "../../include/config.h"

Player::Player(const std::string &name, Vector2 position)
    : Character(position), name_(name) {}

Player::~Player() {}

void Player::draw() const { DrawCircleV(position_, 20, BLUE); }
std::string Player::getName() const { return this->name_; };
void Player::update(float dt) {}
void Player::onDeath() { std::cout << "Gracz zginał" << std::endl; }
