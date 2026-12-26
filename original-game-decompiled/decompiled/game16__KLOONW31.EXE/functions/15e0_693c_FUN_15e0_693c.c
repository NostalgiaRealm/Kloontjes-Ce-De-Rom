
/* ==== FUN_15e0_693c @ 15e0:693c ==== 
 * signature: bool __stdcall16far FUN_15e0_693c(uint param_1, undefined2 param_2, long * param_3, uint param_4)
 * body: 15e0:693c-15e0:69ba;15e0:69bc-15e0:69f2;15e0:69f4-15e0:69fb
 */

/* WARNING: Removing unreachable block (ram,0x15e06978) */

bool __stdcall16far FUN_15e0_693c(uint param_1,undefined2 param_2,long *param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  byte local_10c [262];
  long *local_6;
  
  iVar3 = FUN_11c0_0084(&local_6,unaff_SS,(long *)CONCAT22(param_4,param_3));
  if (((iVar3 == 0) && (cVar1 = FUN_1398_02d8(local_6), cVar1 != '\0')) &&
     (lVar4 = FUN_1398_024c(local_6), CONCAT22(param_2,param_1) < lVar4)) {
    FUN_1260_009e(0x2a320003,(byte *)CONCAT22(unaff_SS,local_10c));
    FUN_1180_02ea((byte *)CONCAT22(unaff_SS,local_10c),param_3,param_4);
    bVar2 = FUN_10c8_0000(param_3,param_4);
    if (!bVar2) {
      FUN_1608_7452(param_3,param_4,local_6);
      iVar3 = FUN_1608_7300((int)(long *)local_6,(int)((ulong)local_6 >> 0x10));
      if (iVar3 == 0) {
        FUN_15d8_9b72();
      }
      FUN_11c0_002e((int)(long *)local_6,(int)((ulong)local_6 >> 0x10));
      return iVar3 == 0;
    }
    FUN_11c0_002e((int)(long *)local_6,(int)((ulong)local_6 >> 0x10));
    return true;
  }
  return false;
}


