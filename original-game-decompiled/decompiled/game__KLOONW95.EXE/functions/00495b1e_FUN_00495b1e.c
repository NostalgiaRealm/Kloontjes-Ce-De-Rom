
/* ==== FUN_00495b1e @ 00495b1e ==== 
 * signature: undefined __stdcall FUN_00495b1e(int param_1, int * param_2, undefined1 * param_3, byte * param_4)
 * body: 00495b1e-00495c24
 */

void FUN_00495b1e(int param_1,int *param_2,undefined1 *param_3,byte *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sStack_6;
  
  if (param_3 != (undefined1 *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  if (param_4 != (byte *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
  }
  sStack_6 = 0;
  if (0 < *(short *)(*DAT_00531a3a + 8)) {
    do {
      puVar1 = *(undefined4 **)(sStack_6 * 6 + 0x1c + *DAT_00531a3a);
      if (((puVar1 != (undefined4 *)0x0) &&
          (*(int *)(*(short *)(*(int *)*puVar1 + 0x20) * 0x168 + -0x144 + *DAT_0052a134) == param_1)
          ) && (*(int *)((int)puVar1 + 0x76) != 0)) {
        puVar2 = FUN_00405f40(*(int **)((int)puVar1 + 0x76));
        if (param_3 != (undefined1 *)0x0) {
          FUN_004b9dbe((int *)(*(short *)(*(int *)*puVar1 + 0x20) * 0x168 + *DAT_0052a134 + -0x13a),
                       param_3,0x104);
        }
        uVar3 = FUN_004f3994(param_2);
        puVar4 = (undefined4 *)FUN_0041708d(uVar3);
        if ((puVar4 != (undefined4 *)0x0) && (param_4 != (byte *)0x0)) {
          FUN_00415007(puVar4,1,param_4,0x106);
        }
        FUN_00405f92(*(int **)((int)puVar1 + 0x76),puVar2);
        return;
      }
      sStack_6 = sStack_6 + 1;
    } while (sStack_6 < *(short *)(*DAT_00531a3a + 8));
  }
  if (param_4 != (byte *)0x0) {
    FUN_004f3b17(param_2,param_4);
  }
  return;
}


