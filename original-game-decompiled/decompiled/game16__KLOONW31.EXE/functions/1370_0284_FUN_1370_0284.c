
/* ==== FUN_1370_0284 @ 1370:0284 ==== 
 * signature: undefined2 __stdcall16far FUN_1370_0284(long param_1, long param_2)
 * body: 1370:0284-1370:0344
 */

undefined2 __stdcall16far FUN_1370_0284(long param_1,long param_2)

{
  long lVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar1 = param_2;
  while( true ) {
    if (lVar1 < 1) {
      return 1;
    }
    uVar2 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    FUN_1220_0540(0,*(long *)((int)DAT_1628_0fce + 0x1b2) + param_1,
                  *(int *)((int)DAT_1628_0fce + 0x8a));
    param_2._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
    lVar3 = lVar1;
    if (0x7000 < lVar1) {
      param_2._2_2_ = 0;
      lVar3 = 0x7000;
    }
    lVar3 = FUN_1220_042c(CONCAT22(param_2._2_2_,(int)lVar3),*DAT_1628_0fc2,
                          *(int *)((int)DAT_1628_0fce + 0x8a));
    param_1 = lVar3 + param_1;
    if ((lVar3 < 0) || (lVar3 == 0)) break;
    FUN_1220_0540(0,*(long *)((int)DAT_1628_0fce + 0x1b2) + DAT_1628_2806,DAT_1628_280e);
    FUN_15e8_050c(lVar3,*DAT_1628_0fc2,DAT_1628_280e);
    DAT_1628_2806 = DAT_1628_2806 + lVar3;
    lVar1 = lVar1 - lVar3;
  }
  return 0;
}


