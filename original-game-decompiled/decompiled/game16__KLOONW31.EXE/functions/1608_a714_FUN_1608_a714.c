
/* ==== FUN_1608_a714 @ 1608:a714 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_a714(long param_1, undefined4 param_2)
 * body: 1608:a714-1608:a75e
 */

undefined4 __stdcall16far FUN_1608_a714(long param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined1 local_3e [58];
  undefined2 local_4;
  
  lVar2 = FUN_1608_a760((undefined1 *)CONCAT22(unaff_SS,local_3e),param_2);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  uVar1 = 0;
  uVar3 = 0;
  if (lVar2 != 0) {
    if (param_1 == -1) {
      param_1 = 0;
    }
    *(long *)((int)lVar2 + 0x5156) = param_1;
    uVar3 = FUN_1608_a7a0((undefined1 *)CONCAT22(unaff_SS,local_3e));
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
  }
  return CONCAT22(uVar1,(int)uVar3);
}


