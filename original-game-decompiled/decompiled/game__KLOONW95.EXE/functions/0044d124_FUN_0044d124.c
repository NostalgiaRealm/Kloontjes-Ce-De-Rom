
/* ==== FUN_0044d124 @ 0044d124 ==== 
 * signature: undefined4 __stdcall FUN_0044d124(void)
 * body: 0044d124-0044d21d
 */

undefined4 FUN_0044d124(void)

{
  int iVar1;
  int iVar2;
  int local_33c [70];
  byte local_224;
  CHAR local_223 [257];
  int local_122;
  int local_11c [4];
  byte local_10a;
  CHAR local_109 [261];
  
  if (DAT_00527f6c != (uint *)0x0) {
    iVar2 = FUN_0045ccd9((int *)DAT_00527f6c);
    iVar1 = -1;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0045cd35((int *)DAT_00527f6c,iVar2,(undefined4 *)0x0,local_33c);
      FUN_0045cdac((int *)DAT_00527f6c,iVar2,&local_122);
      if (local_122 != 0) {
        FUN_004b9500(local_33c,&local_10a,0x104);
        FUN_004df9c9(local_109,0);
        iVar1 = iVar2;
      }
    }
    if (DAT_005327d4 != '\0') {
      FUN_0045cd35((int *)DAT_00527f6c,iVar1,(undefined4 *)0x0,local_11c);
      FUN_004b9f92(local_11c);
      FUN_004b9500(local_11c,&local_224,0x104);
      FUN_004df9c9(local_223,1);
      DAT_005327d4 = '\0';
    }
    FUN_0045ce14(DAT_00527f6c);
    DAT_00527f6c = (uint *)0x0;
  }
  return 0;
}


