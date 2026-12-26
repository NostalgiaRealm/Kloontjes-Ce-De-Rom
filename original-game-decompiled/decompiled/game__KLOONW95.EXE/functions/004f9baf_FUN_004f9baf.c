
/* ==== FUN_004f9baf @ 004f9baf ==== 
 * signature: undefined __stdcall FUN_004f9baf(int param_1, char param_2)
 * body: 004f9baf-004f9c35
 */

void FUN_004f9baf(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [56];
  int local_c;
  int local_8;
  
  FUN_00444e51(&local_8);
  if (local_8 < 2) {
    FUN_004f8232(DAT_0052e60a,0);
  }
  else {
    iVar2 = 1;
    if (0 < local_8) {
      do {
        iVar1 = FUN_00444eaf(iVar2,&local_c);
        if ((iVar1 == 0) && (iVar1 = FUN_0044aae6((short *)&local_c,(int)local_44), iVar1 == 0)) {
          if ((param_1 == 0) || (DAT_0053180e == param_1)) {
            FUN_004f8232(DAT_0052e60a,-(ushort)(param_2 == '\0'));
          }
          FUN_0044abc6((int)local_44);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= local_8);
    }
  }
  return;
}


