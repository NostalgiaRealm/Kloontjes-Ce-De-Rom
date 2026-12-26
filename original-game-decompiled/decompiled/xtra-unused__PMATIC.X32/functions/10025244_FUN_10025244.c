
/* ==== FUN_10025244 @ 10025244 ==== 
 * signature: undefined __stdcall FUN_10025244(UINT param_1, void * param_2)
 * body: 10025244-10025285
 */

void FUN_10025244(UINT param_1,void *param_2)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)FUN_1001bd91(param_2,0xff);
  iVar2 = FUN_1001be74(param_1,(LPSTR)pbVar1);
  if (iVar2 != 0) {
    pbVar1 = FUN_10013f90(pbVar1,10);
    if (pbVar1 != (byte *)0x0) {
      *pbVar1 = 0;
    }
  }
  FUN_1001bdd2(param_2,-1);
  return;
}


