// #include "Modifier.h"
#include "RectCollision.h"
#include "davengine.h"

class MoveModifier : public Modifier {
public:
  float speed = 100;
  RectCollision *col;
  MoveModifier *CreateClone() override { return new MoveModifier(); }
  void OnAdd() override {}
  void Update() override {
    if (col->ContainsPoint(Davengine::GetMouseWorldPosition())) {
      props->scale = Vector2{0.5f, 1};
    } else {
      props->scale = Vector2{1, 1};
    }
    if (IsKeyDown(KEY_W))
      props->position.y += speed * Davengine::deltaTime;
    if (IsKeyDown(KEY_A))
      props->position.x -= speed * Davengine::deltaTime;
    if (IsKeyDown(KEY_S))
      props->position.y -= speed * Davengine::deltaTime;
    if (IsKeyDown(KEY_D))
      props->position.x += speed * Davengine::deltaTime;
    if (IsKeyDown(KEY_R))
      props->rotation += speed * Davengine::deltaTime;

    if (IsKeyDown(KEY_T)) {
      props->scale.x += 0.2f * Davengine::deltaTime;
      props->scale.y += 0.2f * Davengine::deltaTime;
    }
    if (IsKeyDown(KEY_G)) {
      props->scale.x -= 0.2f * Davengine::deltaTime;
      props->scale.y -= 0.2f * Davengine::deltaTime;
    }
  };
};
