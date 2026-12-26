
/* ==== FUN_15e8_8ca6 @ 15e8:8ca6 ==== 
 * signature: undefined __stdcall16far FUN_15e8_8ca6(undefined2 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 15e8:8ca6-15e8:8cfb
 */

void __stdcall16far
FUN_15e8_8ca6(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*(undefined4 *)0xba1c;
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + param_5 * 10;
  *(undefined2 *)(iVar3 + 0x14) = param_4;
  *(undefined2 *)(iVar3 + 0x16) = param_3;
  *(undefined2 *)(iVar3 + 0x18) = param_1;
  *(undefined4 *)(iVar3 + 0x1a) = param_2;
  return;
}


