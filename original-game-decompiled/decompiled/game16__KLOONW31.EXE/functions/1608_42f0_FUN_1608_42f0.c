
/* ==== FUN_1608_42f0 @ 1608:42f0 ==== 
 * signature: undefined __stdcall16far FUN_1608_42f0(undefined4 * param_1, undefined2 param_2, ulong * param_3)
 * body: 1608:42f0-1608:433f
 */

void __stdcall16far FUN_1608_42f0(undefined4 *param_1,undefined2 param_2,ulong *param_3)

{
  uint *puVar1;
  ulong *puVar2;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 uVar3;
  
  puVar1 = FUN_1060_0590();
  *(uint **)param_1 = puVar1;
  *(undefined2 *)((int)param_1 + 2) = in_DX;
  FUN_1138_0628((ulong *)CONCAT22(in_DX,*(ulong **)param_1));
  uVar3 = extraout_DX;
  puVar2 = (ulong *)FUN_1060_0590();
  FUN_1010_094a((ulong *)CONCAT22(uVar3,puVar2),param_3,(ulong *)*param_1);
  FUN_1138_05d6((ulong *)CONCAT22(uVar3,puVar2));
  FUN_1060_081e((ulong *)CONCAT22(uVar3,puVar2));
  return;
}


