
/* ==== FUN_004364fe @ 004364fe ==== 
 * signature: undefined __stdcall FUN_004364fe(int * param_1, undefined4 param_2, int * param_3, short * param_4, undefined4 * param_5)
 * body: 004364fe-004365ee
 */

void FUN_004364fe(int *param_1,undefined4 param_2,int *param_3,short *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 unaff_EBP;
  uint uVar4;
  int local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar4 = 0;
  local_6 = 0;
  uVar1 = FUN_004362ea(param_3,param_2,0);
  puVar3 = (undefined1 *)0x0;
  local_c = 1;
  puVar2 = (uint *)FUN_00502f4f(0x10e,2);
  *param_5 = puVar2;
  if (puVar2 == (uint *)0x0) {
    local_6 = 0xff94;
  }
  else {
    puVar3 = (undefined1 *)FUN_005038de(puVar2);
    uVar4 = FUN_004b016b(param_1,(int *)(puVar3 + 0x106),(undefined4 *)0x0);
    if (uVar4 == 0) {
      uVar4 = FUN_004b16d2(*(undefined4 *)(puVar3 + 0x106),1,&DAT_00523a28,puVar3 + 0x10a,puVar3);
      if (uVar4 == 0) {
        if (uVar1 == 0) {
          uVar4 = (**(code **)(**(int **)(puVar3 + 0x10a) + 0x2c))
                            (*(int **)(puVar3 + 0x10a),&local_c);
          if (uVar4 == 0x80040001) {
            local_c = 1;
            uVar4 = 0;
          }
          if (uVar4 != 0) goto LAB_004365d0;
        }
        if (local_c < 0) {
          local_c = 0;
        }
        *param_4 = (short)local_c;
        if ((short)local_c < 0) {
          *param_4 = 1;
        }
      }
    }
  }
LAB_004365d0:
  if (puVar3 != (undefined1 *)0x0) {
    FUN_00503904((uint *)*param_5);
  }
  FUN_00436faf(uVar4,local_6);
  return;
}


