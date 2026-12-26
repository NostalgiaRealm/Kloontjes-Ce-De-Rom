
/* ==== FUN_00480e77 @ 00480e77 ==== 
 * signature: undefined4 __stdcall FUN_00480e77(int * param_1, ushort param_2)
 * body: 00480e77-00480eb9
 */

undefined4 FUN_00480e77(int *param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  
  uVar2 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2);
  if ((param_2 == 0x1e1) || (param_2 == 0x1f7)) {
    uVar2 = FUN_0048152b(param_1,uVar2);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar1 = FUN_00482930(param_1,param_2);
    uVar2 = FUN_00480d2d(param_1,*(uint **)(*param_1 + 0x22),uVar2,uVar1);
  }
  return uVar2;
}


