
/* ==== FUN_00427417 @ 00427417 ==== 
 * signature: undefined1 __stdcall FUN_00427417(int param_1)
 * body: 00427417-0042746d
 */

undefined1 FUN_00427417(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = 0;
  FUN_0042746e();
  iVar1 = FUN_0042275d(DAT_0052d130);
  if (0 < iVar1) {
    do {
      FUN_00422779(DAT_0052d130,iVar2,&local_10,&local_8,&local_c);
      if (local_8 == param_1) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return 1;
}


