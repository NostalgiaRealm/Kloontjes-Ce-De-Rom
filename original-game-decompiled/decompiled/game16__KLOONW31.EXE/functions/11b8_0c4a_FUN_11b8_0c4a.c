
/* ==== FUN_11b8_0c4a @ 11b8:0c4a ==== 
 * signature: undefined4 __stdcall16far FUN_11b8_0c4a(int param_1, undefined4 * param_2)
 * body: 11b8:0c4a-11b8:0c9a
 */

undefined4 __stdcall16far FUN_11b8_0c4a(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  piVar1 = (int *)*param_2;
  uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar4 = (int *)((int)(int *)piVar1 + *piVar1);
  if (param_1 < *piVar4) {
    iVar2 = piVar4[param_1 * 2 + 3] - piVar4[param_1 * 2 + 1];
    iVar3 = (piVar4[param_1 * 2 + 4] - piVar4[param_1 * 2 + 2]) -
            (uint)((uint)piVar4[param_1 * 2 + 3] < (uint)piVar4[param_1 * 2 + 1]);
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
  }
  return CONCAT22(iVar3,iVar2);
}


