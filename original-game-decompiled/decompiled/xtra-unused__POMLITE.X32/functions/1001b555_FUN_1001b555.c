
/* ==== FUN_1001b555 @ 1001b555 ==== 
 * signature: undefined __stdcall FUN_1001b555(UINT param_1, void * param_2)
 * body: 1001b555-1001b596
 */

void FUN_1001b555(UINT param_1,void *param_2)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)FUN_10012dc1(param_2,0xff);
  iVar2 = FUN_10012ea4(param_1,(LPSTR)pbVar1);
  if (iVar2 != 0) {
    pbVar1 = FUN_1000bb33(pbVar1,10);
    if (pbVar1 != (byte *)0x0) {
      *pbVar1 = 0;
    }
  }
  FUN_10012e02(param_2,-1);
  return;
}


