
/* ==== FUN_10015d92 @ 10015d92 ==== 
 * signature: float10 __cdecl FUN_10015d92(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 10015d92-10015e28
 */

float10 __cdecl
FUN_10015d92(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  byte local_24;
  
  bVar1 = FUN_1001613b(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfe;
    FUN_10015e29(local_5c,&param_7,param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_1001647c(param_1);
  if ((DAT_1001fbc8 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_10016393(iVar2,param_2);
  }
  else {
    FUN_10016427(iVar2);
    FUN_100164d5();
    fVar3 = (float10)(double)CONCAT44(param_6,param_5);
  }
  return fVar3;
}


