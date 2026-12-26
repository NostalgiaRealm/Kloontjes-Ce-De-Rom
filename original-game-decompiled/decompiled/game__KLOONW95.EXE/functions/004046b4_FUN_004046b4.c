
/* ==== FUN_004046b4 @ 004046b4 ==== 
 * signature: undefined __stdcall FUN_004046b4(int * param_1)
 * body: 004046b4-004046f6
 */

void FUN_004046b4(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  if ((*(byte *)(iVar1 + 0x20) & 0x10) != 0) {
    cVar2 = FUN_004038cf((int)local_24,iVar1,param_1);
    if (cVar2 != '\0') {
      FUN_00404653(DAT_0052e606,(int)param_1,*(undefined4 *)(iVar1 + 0x26));
      FUN_00403825((int)local_24);
    }
  }
  return;
}


