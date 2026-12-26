
/* ==== FUN_12d8_020a @ 12d8:020a ==== 
 * signature: undefined4 __stdcall16far FUN_12d8_020a(undefined4 * param_1)
 * body: 12d8:020a-12d8:0225
 */

undefined4 __stdcall16far FUN_12d8_020a(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 10),*(undefined2 *)(iVar2 + 8));
}


