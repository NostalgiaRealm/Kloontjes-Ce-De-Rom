
/* ==== FUN_1600_13f6 @ 1600:13f6 ==== 
 * signature: long __stdcall16far FUN_1600_13f6(uint * param_1, long param_2, long param_3)
 * body: 1600:13f6-1600:1449
 */

long __stdcall16far FUN_1600_13f6(uint *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1600_1266(param_3);
  iVar1 = (int)lVar2;
  if (iVar1 == -1) {
    lVar2 = FUN_1600_0d82(param_1,param_2);
    return lVar2;
  }
  if ((iVar1 == 0) || (iVar1 == -4)) {
    lVar2 = FUN_1600_01d2(param_1,param_2);
  }
  else if (iVar1 == -0xc) {
    lVar2 = FUN_1600_177e((int *)param_1);
    return lVar2;
  }
  return lVar2;
}


