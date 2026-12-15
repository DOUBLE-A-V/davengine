#ifdef DAV_EXPORTS
#define DAV_API __declspec(dllexport)
#elif !defined(DAV_LINUX)
#define DAV_API __declspec(dllimport)
#endif

#include "Modifier.h"
#include "RectCollision.h"

class Quadrant {
public:
  vector<RectCollision *> collisions;
  RectCollision *collision;
  Object *obj;
  vector<Quadrant *> Split() {}
};

class M : public Modifier {
public:
  vector<RectCollision *> collisions;
  // holy shit quadtree optimization

#if !defined(DAV_DLL) && !defined(DAVENGINE_GAME)
  void Update() override {
    for (RectCollision *col : collisions) {
    }
  }
  M *CreateClone() override { return new M(); };
#else
  DAV_API void Draw() override;
  DAV_API CircleDraw *CreateClone() override;
#endif
};
