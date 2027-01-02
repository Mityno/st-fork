#pragma once

#include "Actor/ActorUnkPSWB.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectProfile.hpp"
#include "Render/ModelRender.hpp"

class MapObjectUnkICEB : public MapObject {
public:
    /* 00 (base) */
    /* 40 */ unk32 mUnk_40;
    /* 44 */ UnkSystem6_Derived2 mUnk_44;
    /* 50 */ unk16 mUnk_50;
    /* 52 */ unk16 mUnk_52;
    /* 54 */ unk16 mUnk_54;
    /* 56 */ unk16 mUnk_56;
    /* 58 */ unk16 mUnk_58;
    /* 5A */ u8 mUnk_5A;
    /* 5B */ unk8 mUnk_5B;
    /* 5C */ MapObjectUnkICEB* mUnk_5C[4];
    /* 6C */ unk8 mUnk_6C;
    /* 6D */ unk8 mUnk_6D;

    MapObjectUnkICEB();

    /* 00 */ virtual bool Init() override;
    /* 04 */ virtual void Setup() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 14 */ virtual void vfunc_14(unk32 param1) override;
    /* 1C */ virtual bool vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) override;
    /* 38 */ virtual void vfunc_38(unk32 param1) override;

    void func_ov094_0217425c(void);
    void func_ov094_021742d8(void);
    bool func_ov094_02174694(void);
    bool func_ov094_021746ac(unk32 param1);
    void func_ov094_021746cc(void);
    void func_ov094_02174870(void);
    u16 func_ov094_02174888(void);
};

class MapObjectProfileUnkICEB_Base : public MapObjectProfile_Derived2 {
public:
    /* 00 (base) */
    /* D4 */ ActorProfileUnkPSWB_Base_D8 mUnk_D4;
    /* F8 */
    MapObjectProfileUnkICEB_Base(MapObjectId mapObjId) :
        MapObjectProfile_Derived2(mapObjId, mapObjId),
        mUnk_D4() {}
};
class MapObjectProfileUnkICEB : public MapObjectProfileUnkICEB_Base {
public:
    /* 00 (base) */
    /* F8 */

    MapObjectProfileUnkICEB();

    /* 0C */ virtual MapObject* Create();

    static MapObjectProfileUnkICEB* GetProfile();
};
