
/* ==== FUN_15c8_0fb8 @ 15c8:0fb8 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_0fb8(undefined4 param_1)
 * body: 15c8:0fb8-15c8:0fd8;15c8:0fda-15c8:1000
 */

undefined4 __stdcall16far FUN_15c8_0fb8(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  
  piVar2 = (int *)FUN_1010_01b6(param_1);
  if (in_DX != 0 || piVar2 != (int *)0x0) {
    if (piVar2[1] != 0 || (undefined4 *)*piVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)*piVar2;
      uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar3 = (int)uVar1;
      return CONCAT22(*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 4));
    }
  }
  return 0;
}


