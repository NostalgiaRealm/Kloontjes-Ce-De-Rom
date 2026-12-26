
/* ==== FUN_0040a19a @ 0040a19a ==== 
 * signature: undefined __stdcall FUN_0040a19a(uint * param_1, uint param_2, int * param_3, undefined4 * param_4, int * param_5, undefined4 * param_6, short param_7)
 * body: 0040a19a-0040a38a
 */

void FUN_0040a19a(uint *param_1,uint param_2,int *param_3,undefined4 *param_4,int *param_5,
                 undefined4 *param_6,short param_7)

{
  int iVar1;
  undefined2 *puVar2;
  ushort local_88 [4];
  short local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  short local_78;
  short local_76;
  code *local_64;
  short local_56;
  short local_54;
  uint local_52;
  uint local_4e;
  undefined2 *local_3e;
  undefined2 local_36;
  undefined2 local_30;
  int local_2e;
  undefined2 local_2a;
  int local_28;
  undefined2 local_24;
  short local_18;
  short local_16;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *param_6;
  local_c = param_6[1];
  if ((param_1 != (uint *)0x0) && (param_5 != (int *)0x0)) {
    if (param_7 == 0x20) {
      iVar1 = FUN_004ac9b2();
      local_54 = 0xf - (*(ushort *)**(undefined4 **)(iVar1 + 8) >> 0xc);
    }
    else {
      local_54 = 0;
    }
    local_52 = param_2;
    if (param_2 == 0) {
      local_4e = 0;
    }
    else {
      local_4e = (((param_2 & 0xf80000) >> 3 | param_2 & 0xf800) >> 3 | param_2 & 0xf8) >> 3;
    }
    iVar1 = FUN_00409c22(param_5,(int)&local_80,1,(undefined4 *)&local_18);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00409c22(param_3,(int)&local_80,0,(undefined4 *)local_88), iVar1 != 0)) {
      puVar2 = (undefined2 *)FUN_005038de(param_1);
      local_80 = 0;
      local_7e = *puVar2;
      local_7c = 0;
      local_7a = puVar2[1];
      FUN_00409f20(&local_80,param_4,local_88,(short *)&local_10,&local_18);
      local_64 = FUN_00409727;
      if (local_76 != 0x10) {
        local_64 = FUN_00409632;
      }
      if (local_78 != 0) {
        local_36 = 0;
      }
      local_30 = 0;
      local_16 = local_10._2_2_ - local_16;
      if (local_16 < 0) {
        local_16 = 0;
      }
      local_18 = (short)local_10 - local_18;
      if (local_18 < 0) {
        local_18 = 0;
      }
      iVar1 = (int)local_76 * (int)local_16;
      local_2e = local_2e +
                 (int)local_56 * (int)local_18 + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3);
      if (local_76 < 8) {
        local_2a = (undefined2)((int)local_16 % (int)(8 / (longlong)(int)local_76));
      }
      else {
        local_2a = 0;
      }
      local_24 = local_2a;
      local_3e = puVar2 + 3;
      local_28 = local_2e;
      FUN_00409b6a(&local_80);
      FUN_00503904(param_1);
    }
    FUN_00409ede((int)param_3,(int)&local_80,0);
    FUN_00409ede((int)param_5,(int)&local_80,1);
  }
  return;
}


