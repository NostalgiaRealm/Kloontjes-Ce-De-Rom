
/* ==== FUN_15e8_0f4a @ 15e8:0f4a ==== 
 * signature: undefined __stdcall16far FUN_15e8_0f4a(undefined4 * param_1, undefined4 param_2, int * param_3, undefined2 param_4)
 * body: 15e8:0f4a-15e8:1013
 */

void __stdcall16far
FUN_15e8_0f4a(undefined4 *param_1,undefined4 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (*(long *)(param_3 + 0x14) != 0) {
    *param_1 = *(undefined4 *)(param_3 + 0x16);
  }
  iVar1 = (int)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*param_3 == 4) || (*param_3 == 5)) {
    (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  }
  if (*param_3 == 6) {
    FUN_15e8_2852(iVar1);
    FUN_15e8_3ba2(iVar1,uVar2,(int)*(undefined4 *)(param_3 + 3),
                  (int)((ulong)*(undefined4 *)(param_3 + 3) >> 0x10));
    FUN_15e8_3ba2(iVar1,uVar2,(int)*(undefined4 *)(param_3 + 1),
                  (int)((ulong)*(undefined4 *)(param_3 + 1) >> 0x10));
  }
  *param_3 = 0;
  param_3[9] = 0;
  (param_3 + 10)[0] = 0;
  (param_3 + 10)[1] = 0;
  uVar3 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0x12) = uVar3;
  *(undefined4 *)(param_3 + 0x10) = uVar3;
  if (*(long *)(param_3 + 0x14) != 0) {
    uVar3 = (*(code *)param_3[0x14])();
    param_3[0x16] = (int)uVar3;
    param_3[0x17] = (int)((ulong)uVar3 >> 0x10);
  }
  return;
}


