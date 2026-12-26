
/* ==== FUN_1448_01fa @ 1448:01fa ==== 
 * signature: undefined4 __stdcall16far FUN_1448_01fa(long param_1, byte * param_2, long param_3)
 * body: 1448:01fa-1448:024b
 */

undefined4 __stdcall16far FUN_1448_01fa(long param_1,byte *param_2,long param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  byte local_110 [262];
  int local_a [3];
  undefined2 local_4;
  
  local_a[0] = 0;
  local_a[1] = 0;
  lVar1 = FUN_1448_019c((int *)CONCAT22(unaff_SS,local_a),param_3);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_1260_009e(CONCAT22(0x3aa2,local_a[0]),(byte *)CONCAT22(unaff_SS,local_110));
    FUN_1450_14c2(param_1,(byte *)param_2,(int)((ulong)param_2 >> 0x10),local_110,unaff_SS);
  }
  return CONCAT22(local_4,(int)lVar1);
}


