
/* ==== FUN_15d0_236a @ 15d0:236a ==== 
 * signature: uint __stdcall16far FUN_15d0_236a(char param_1, long param_2, int param_3, int param_4)
 * body: 15d0:236a-15d0:23da;15d0:23dc-15d0:23ee;15d0:23f0-15d0:242e;15d0:2430-15d0:24ba;15d0:24bc-15d0:250b
 */

uint __stdcall16far FUN_15d0_236a(char param_1,long param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 uVar4;
  uint *unaff_CS;
  undefined2 *puVar5;
  undefined4 uVar6;
  long *local_12;
  undefined4 local_a;
  uint local_4;
  
  local_12 = (long *)0x0;
  local_a = CONCAT22(param_4,param_3);
  local_4 = 0;
  FUN_15d0_0248(param_3,param_4);
  uVar3 = extraout_DX;
  puVar1 = (undefined4 *)FUN_15d0_00b6(param_2,param_3,param_4);
  if (puVar1[2] != -1) {
    if ((*(byte *)(puVar1 + 3) & 0xc0) == 0) {
      if ((*(byte *)(puVar1 + 3) & 0x20) == 0) {
        if (*(long *)(param_3 + 0xe) == 0) {
          local_4 = 0xca;
          goto LAB_15d0_24c9;
        }
        puVar5 = (undefined2 *)FUN_15d0_0472((uint)*puVar1,(int)((ulong)*puVar1 >> 0x10));
        if ((param_4 == 0 && param_3 == 0) ||
           ((*(long *)(param_3 + 8) != 0x4647444d && (*(long *)(param_3 + 8) != 0x46474443)))) {
          uVar2 = *(undefined2 *)(puVar1 + 1);
          uVar4 = *(undefined2 *)((int)puVar1 + 6);
        }
        else {
          unaff_CS = (uint *)&UINT_1628_15c8;
          uVar6 = FUN_15c8_ce02((int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4);
          uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
          uVar2 = (undefined2)uVar6;
        }
        local_12 = (long *)(*(code *)*(undefined2 *)puVar5)(unaff_CS,uVar2,uVar4,*puVar1,local_a);
        if (local_12 == (long *)0x0) {
          local_4 = DAT_1628_11b2;
          if (DAT_1628_11b2 == 0) {
            local_4 = 0xd1;
          }
          goto LAB_15d0_24c9;
        }
        *(long **)(puVar1 + 4) = (long *)local_12;
        *(undefined2 *)((int)puVar1 + 0x12) = (int)((ulong)local_12 >> 0x10);
        FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_12);
        local_4 = FUN_1078_0530((int)(puVar1[2] + 8),(int)((ulong)(puVar1[2] + 8) >> 0x10),
                                *(undefined4 *)(param_3 + 0xe));
        *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 0x20;
        DAT_1628_2560 = 0;
        if (param_1 == '\0') goto LAB_15d0_24c9;
      }
      local_4 = FUN_15d0_2128(param_1,(undefined4 *)CONCAT22(uVar3,puVar1),param_2,param_3,param_4);
    }
    else {
      FUN_15d0_208e(param_2,param_3,param_4);
    }
  }
LAB_15d0_24c9:
  if (local_4 != 0) {
    FUN_1058_0774(local_12);
    puVar1[4] = 0;
    FUN_15d0_208e(param_2,param_3,param_4);
  }
  *(uint *)(param_3 + 0x80) = local_4;
  FUN_15d0_027e(param_3,param_4);
  return local_4;
}


