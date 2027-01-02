#include "MapObject/MapObjectUnkICEB.hpp"
#include "Actor/ActorCharacter.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkPSWB.hpp"
#include "CommonFuncs.hpp"
#include "MapObject/MapObject.hpp"
#include "System/Random.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "Unknown/UnkStruct_ov000_0207f47c.hpp"
#include "Unknown/UnkStruct_ov000_0207f4e8.hpp"
#include "flags.h"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

ActorProfileUnkPSWB_Base_D8 data_ov094_02179538;
UnkStruct_ov000_0207f47c data_ov094_02179520;
UnkStruct_ov000_0207f4e8 data_ov094_0217955c;

class UnkStruct_data_ov094_021794f0 : public ActorUnkPSWB_184 {
public:
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */

    UnkStruct_data_ov094_021794f0(UnkSystem7_UnkStruct_00* param1, unk32 param2, unk32 param3) :
        ActorUnkPSWB_184(param1),
        mUnk_04(param2),
        mUnk_08(param3) {}

    ~UnkStruct_data_ov094_021794f0() {}
};
UnkStruct_data_ov094_021794f0 data_ov094_021794f0(NULL, -1, 0); // Doesn't go to the right place in bss

DECL_PROFILE(MapObjectProfileUnkICEB);

MapObject* MapObjectProfileUnkICEB::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkICEB();
}

MapObjectProfileUnkICEB::MapObjectProfileUnkICEB() :
    MapObjectProfileUnkICEB_Base(MapObjectId_ICEB) {
    mUnk_06 = -1;
    UNSET_FLAG2(mUnk_1E, 0);
    mUnk_D4.mUnk_08 = 0x40700c;
    VecFx32_Init(-FX32_HALF, -FX32_ONE, -FX32_HALF, &mUnk_D4.mUnk_0C);
    VecFx32_Init(FX32_HALF, 0x29, FX32_HALF, &mUnk_D4.mUnk_18);
    SET_FLAG2(mUnk_D4.mUnk_04, 0);

    unk32 flag = 0x40400c;
    for (unk32 loop = 0; loop < 9; loop++) {
        if (loop != 2) {
            UNSET_FLAG2(flag, loop + 0x16);
            SET_FLAG2(flag, loop + 0x16);
        }
    }
    data_ov094_02179538.mUnk_04 = flag;

    VecFx32_Init(-FX_F32_TO_FX32(0.25f), -FX32_ONE, -FX_F32_TO_FX32(0.25f), &data_ov094_02179538.mUnk_0C);
    VecFx32_Init(FX_F32_TO_FX32(0.25f), FX32_ONE, FX_F32_TO_FX32(0.25f), &data_ov094_02179538.mUnk_18);

    UNSET_FLAG2(data_ov094_02179538.mUnk_04, 0);

    fx32 vals[8];
    vals[2] = -FX_F32_TO_FX32(0.25f);
    vals[3] = -FX32_ONE;
    vals[4] = -FX_F32_TO_FX32(0.25f);
    vals[5] = -FX32_HALF;
    vals[6] = FX32_ONE;
    vals[7] = -FX32_HALF;

    unk32 var = 0x7000;
    var &= ~0x1F;
    var &= ~0x7000;
    func_ov000_0207f4fc(&data_ov094_0217955c, &vals[2], var | 0x100, 1);
    data_ov094_02179520.mUnk_00 = &data_ov094_0217955c;
}

MapObjectUnkICEB::MapObjectUnkICEB() :
    mUnk_40(0),
    mUnk_44(NNS_G3dGetMdl(GET_PROFILE_20_50(MapObjectProfileUnkICEB)), true),
    mUnk_50(0),
    mUnk_52(0),
    mUnk_54(0),
    mUnk_56(0),
    mUnk_58(0x1000),
    mUnk_5A(0),
    mUnk_5B(0),
    mUnk_6C(-1),
    mUnk_6D(-1) {
    for (int loop = 0; loop < 4; loop++) {
        mUnk_5C[loop] = 0;
    }

    data_ov094_02179520.func_ov000_0207f4d4();
    data_ov094_021794f0.mUnk_04 = 0x86F;
    data_ov094_021794f0.mUnk_08 = 4;
    data_ov094_021794f0.mUnk_00 = 0;
    data_ov094_021794f0.func_ov000_020a0334();
}

bool MapObjectUnkICEB::Init(void) {
    this->vfunc_38(0);
    mPos.y += FX_F32_TO_FX32(0.41f);
    return true;
}

void MapObjectUnkICEB::Setup(void) {}
void MapObjectUnkICEB::vfunc_08(void) {}
void MapObjectUnkICEB::func_ov094_0217425c(void) {}
void MapObjectUnkICEB::func_ov094_021742d8(void) {}

bool MapObjectUnkICEB::vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) {
    switch (param2) {
        case 0xC: {
            Actor* actor = gpActorManager->func_01fff3b4(param1);
            // INFO: ActorCharacter* is a placeholder to access mUnk_128
            if (actor != NULL && ((ActorCharacter*) actor)->mUnk_128 == 2) {
                if (mUnk_40 == 0) {
                    if (mUnk_5A != 0) {
                        return false;
                    }
                    this->vfunc_38(1);
                } else {
                    return false;
                }
            }
            return false;
        }
        case 0x10:
            if (mUnk_40 != 2 && mUnk_40 != 3) {
                return false;
            }
            if (param1.acRef.HasTypeIndexValue(0x100) && param1.acRef.unk_id == 0) {
                data_027e09c0->func_ov000_0207e20c(&data_ov094_02179520, &mPos);
            }
            break;
        case 0x4:
            return false;
        default:
            break;
    }

    if (mUnk_40 != 2 && mUnk_40 != 3) {
        return false;
    } else {
        return true;
    }
}

void MapObjectUnkICEB::vfunc_38(unk32 param1) {}
void MapObjectUnkICEB::vfunc_14(unk32 param1) {}

bool MapObjectUnkICEB::func_ov094_02174694(void) {
    bool ret = true;
    if (mUnk_40 != 2 && mUnk_40 != 3) {
        ret = false;
    }
    return ret;
}

bool MapObjectUnkICEB::func_ov094_021746ac(unk32 param1) {
    if (mUnk_5C[param1] == NULL) {
        return false;
    }
    return mUnk_5C[param1]->func_ov094_02174694();
}

void MapObjectUnkICEB::func_ov094_021746cc(void) {}

void MapObjectUnkICEB::func_ov094_02174870(void) {
    this->vfunc_38(2);
}

u16 MapObjectUnkICEB::func_ov094_02174888(void) {
    return gRandom.Next32(0x2D) + 0x1B8;
}
