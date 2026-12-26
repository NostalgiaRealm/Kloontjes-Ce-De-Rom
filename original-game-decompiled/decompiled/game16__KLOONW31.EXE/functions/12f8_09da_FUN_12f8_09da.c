
/* ==== FUN_12f8_09da @ 12f8:09da ==== 
 * signature: undefined2 __stdcall16far FUN_12f8_09da(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 12f8:09da-12f8:0a57
 */

undefined2 __stdcall16far FUN_12f8_09da(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)*(int *)((int)param_3 + 0x8c);
  iVar6 = *(int *)((int)param_3 + 0x8e);
  if (iVar6 != 0 || piVar3 != (int *)0x0) {
    do {
      piVar2 = *(int **)piVar3;
      uVar5 = (undefined2)((ulong)piVar2 >> 0x10);
      piVar4 = (int *)piVar2;
      if ((piVar4[0x12] == param_2) && (piVar4[0x13] == param_2 >> 0xf)) {
        iVar1 = *piVar3;
        iVar6 = piVar3[1];
        *param_1 = *(undefined4 *)(iVar1 + 8);
        ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar1 + 0xc);
        return 1;
      }
      piVar3 = (int *)*piVar2;
      iVar6 = piVar4[1];
    } while (piVar4[1] != 0 || (int *)*piVar2 != (int *)0x0);
  }
  return 0;
}


