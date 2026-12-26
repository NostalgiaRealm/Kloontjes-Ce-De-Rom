
/* ==== FUN_004f412d @ 004f412d ==== 
 * signature: undefined1 __stdcall FUN_004f412d(undefined4 param_1, short param_2, undefined2 param_3)
 * body: 004f412d-004f4188
 */

undefined1 FUN_004f412d(undefined4 param_1,short param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  uVar1 = *(undefined2 *)(DAT_0052d490 + 0x7c8);
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = param_3;
  piVar2 = (int *)FUN_0041708d(param_1);
  if (((piVar2 != (int *)0x0) && ((int *)*piVar2 != (int *)0x0)) &&
     (piVar2 = *(int **)(*(int *)*piVar2 + 4), piVar2 != (int *)0x0)) {
    uVar3 = FUN_00490b25(DAT_0052e602,piVar2,param_2);
    uVar4 = (undefined1)uVar3;
  }
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = uVar1;
  return uVar4;
}


