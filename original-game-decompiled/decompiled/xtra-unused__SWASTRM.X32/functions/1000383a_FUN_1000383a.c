
/* ==== FUN_1000383a @ 1000383a ==== 
 * signature: int __stdcall FUN_1000383a(int * param_1)
 * body: 1000383a-1000419d
 */

int FUN_1000383a(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  short local_284;
  short local_282;
  uint local_27c;
  undefined4 local_278;
  int iStack_274;
  int iStack_270;
  undefined1 local_26c;
  uint local_268;
  char local_264 [256];
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined1 local_13d;
  uint local_13c;
  uint local_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 local_128;
  uint local_124;
  undefined1 local_120 [256];
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  uint local_10;
  uint uStack_c;
  int local_8;
  
  local_8 = 0;
  piVar1 = param_1 + 0x42d;
  iVar2 = (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,&uStack_c);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,&local_1c), iVar2 == 0)) {
    uStack_c = uStack_c - local_1c;
    if (uStack_c < 0x144) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x28))((int *)*piVar1,&local_18);
      if (iVar2 == 0) {
        if (local_18 < 0x144) {
          local_8 = -0x7ffbf442;
          iVar2 = local_8;
        }
        else {
          iVar2 = -0x7ffbed20;
        }
      }
    }
    else {
      _memset(&local_2a4,0,0x144);
      _memset(param_1 + 0x48b,0,0x100);
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,&local_160,4,local_14);
      if (iVar2 == 0) {
        uVar3 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                (local_160 & 0xff0000 | local_160 >> 0x10) >> 8;
        param_1[0x4d3] = uVar3;
        if ((uVar3 < 0x20) || (0x10000 < uVar3)) {
          local_8 = -0x7ffbffad;
          iVar2 = local_8;
        }
        else {
          uVar3 = uVar3 + 4;
          param_1[0x4d3] = uVar3;
          if (0x143 < uVar3) {
            uVar3 = 0x144;
          }
          iVar2 = (**(code **)(*(int *)*piVar1 + 0x14))
                            ((int *)*piVar1,&local_15c,uVar3 - 4,local_14);
          if (iVar2 == 0) {
            local_2a0 = (local_15c & 0xff00 | local_15c << 0x10) << 8 |
                        (local_15c & 0xff0000 | local_15c >> 0x10) >> 8;
            if ((local_2a0 < 3) ||
               (((local_13c & 0xff00 | local_13c << 0x10) << 8 |
                (local_13c & 0xff0000 | local_13c >> 0x10) >> 8) != 0x4d414352)) {
              local_2a4 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                          (local_160 & 0xff0000) >> 8 | local_160 >> 0x18;
              local_2a0 = (local_15c & 0xff00 | local_15c << 0x10) << 8 |
                          (local_15c & 0xff0000) >> 8 | local_15c >> 0x18;
              local_29c = (local_158 & 0xff00 | local_158 << 0x10) << 8 |
                          (local_158 & 0xff0000 | local_158 >> 0x10) >> 8;
              local_298 = (local_154 & 0xff00 | local_154 << 0x10) << 8 |
                          (local_154 & 0xff0000 | local_154 >> 0x10) >> 8;
              local_294 = (local_150 & 0xff00 | local_150 << 0x10) << 8 |
                          (local_150 & 0xff0000 | local_150 >> 0x10) >> 8;
              uStack_c = local_14c >> 0x10;
              local_290 = (local_14c & 0xff00 | local_14c << 0x10) << 8 |
                          (local_14c & 0xff0000 | uStack_c) >> 8;
              local_28c = (local_148 & 0xff00 | local_148 << 0x10) << 8 |
                          (local_148 & 0xff0000) >> 8 | local_148 >> 0x18;
              local_288 = (local_144 & 0xff00 | local_144 << 0x10) << 8 |
                          (local_144 & 0xff0000) >> 8 | local_144 >> 0x18;
              local_284 = CONCAT11(local_140,local_13f);
              local_282 = CONCAT11(local_13e,local_13d);
              local_26c = 0;
              local_268 = 0;
              _memset(local_264,0,0x100);
              local_164 = 0;
              local_27c = 0x5a08cd40;
              local_278 = 0x11d0535b;
              iStack_274 = -0x5fff4458;
              iStack_270 = 0x488a00c9;
              param_1[0x430] = 0;
            }
            else {
              local_2a4 = (local_160 & 0xff00 | local_160 << 0x10) << 8 |
                          (local_160 & 0xff0000 | local_160 >> 0x10) >> 8;
              local_29c = (local_158 & 0xff00 | local_158 << 0x10) << 8 |
                          (local_158 & 0xff0000 | local_158 >> 0x10) >> 8;
              local_298 = (local_154 & 0xff00 | local_154 << 0x10) << 8 |
                          (local_154 & 0xff0000 | local_154 >> 0x10) >> 8;
              local_294 = (local_150 & 0xff00 | local_150 << 0x10) << 8 |
                          (local_150 & 0xff0000 | local_150 >> 0x10) >> 8;
              local_290 = (local_14c & 0xff00 | local_14c << 0x10) << 8 |
                          (local_14c & 0xff0000 | local_14c >> 0x10) >> 8;
              local_28c = (local_148 & 0xff00 | local_148 << 0x10) << 8 |
                          (local_148 & 0xff0000) >> 8 | local_148 >> 0x18;
              local_288 = (local_144 & 0xff00 | local_144 << 0x10) << 8 |
                          (local_144 & 0xff0000) >> 8 | local_144 >> 0x18;
              local_284 = CONCAT11(local_140,local_13f);
              local_26c = local_128;
              local_282 = CONCAT11(local_13e,local_13d);
              local_268 = (local_124 & 0xff00 | local_124 << 0x10) << 8 |
                          (local_124 & 0xff0000) >> 8 | local_124 >> 0x18;
              local_164 = (local_20 & 0xff00 | local_20 << 0x10) << 8 |
                          (local_20 & 0xff0000 | local_20 >> 0x10) >> 8;
              FID_conflict__memcpy(local_264,local_120,0x100);
              iStack_274 = iStack_130;
              iStack_270 = iStack_12c;
              local_27c = (local_138 & 0xff00 | local_138 << 0x10) << 8 |
                          (local_138 & 0xff0000 | local_138 >> 0x10) >> 8;
              local_278._1_1_ = (undefined1)((uint)uStack_134 >> 8);
              param_1[0x430] = local_164;
              local_278._3_1_ = (undefined1)((uint)uStack_134 >> 0x18);
              local_278 = CONCAT22(CONCAT11((char)((uint)uStack_134 >> 0x10),local_278._3_1_),
                                   CONCAT11((char)uStack_134,local_278._1_1_));
            }
            FID_conflict___mbscpy((char *)(param_1 + 0x48b),local_264);
            param_1[0x431] = local_298;
            param_1[0x4cb] = (int)local_284 * (int)local_282 * local_294;
            if (local_29c == 8000) {
              local_29c = 0x2b11;
              param_1[0x4cc] = -0x33333333;
              param_1[0x4cd] = 0x3ff60ccc;
              local_10 = local_290;
              uStack_c = 0;
              lVar5 = __ftol();
              local_290 = (uint)lVar5;
            }
            else if (local_29c == 16000) {
              local_29c = 0x5622;
              param_1[0x4cc] = -0x33333333;
              param_1[0x4cd] = 0x3ff60ccc;
              local_10 = local_290;
              uStack_c = 0;
              lVar5 = __ftol();
              local_290 = (uint)lVar5;
            }
            else {
              param_1[0x4cc] = 0;
              param_1[0x4cd] = 0x3ff00000;
            }
            param_1[0x4ce] = local_27c;
            param_1[0x4cf] = local_278;
            param_1[0x4d0] = iStack_274;
            param_1[0x4d1] = iStack_270;
            _memset(param_1 + 0x432,0,0x164);
            param_1[0x432] = 0;
            iVar2 = (int)local_284;
            param_1[0x434] = 0;
            param_1[0x435] = 0;
            iVar4 = iVar2 * local_282;
            param_1[0x446] = iVar4;
            param_1[0x433] = iVar4 * local_290;
            param_1[0x436] = iVar4 * local_28c;
            param_1[0x438] = iVar4 * local_288;
            param_1[0x43a] = iVar4 * local_290;
            param_1[0x437] = local_28c;
            param_1[0x439] = local_288;
            param_1[0x43b] = local_290;
            param_1[0x43c] = local_290;
            param_1[0x43d] = local_29c;
            param_1[0x43e] = iVar2 * local_29c;
            param_1[0x43f] = 0;
            param_1[0x440] = 0;
            param_1[0x441] = 0;
            param_1[0x442] = 0;
            param_1[0x443] = iVar2 * 8;
            param_1[0x444] = iVar2;
            param_1[0x445] = (int)local_282;
            param_1[0x447] = 0;
            param_1[0x448] = 0;
            param_1[0x449] = 0;
            param_1[0x44a] = 0;
            uVar3 = param_1[0x28];
            if (uVar3 < 2) {
              uVar3 = 2;
            }
            if (100 < uVar3) {
              uVar3 = 100;
            }
            param_1[0x4d2] = ((int)(param_1[0x431] + (param_1[0x431] >> 0x1f & 7U)) >> 3) * uVar3;
            iVar2 = (**(code **)(*param_1 + 0x7c))(param_1);
            if (iVar2 == 0) {
              return local_8;
            }
          }
        }
      }
    }
  }
  local_8 = iVar2;
  if (local_8 == -0x7ffbed20) {
    local_8 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,local_8);
  }
  return local_8;
}


