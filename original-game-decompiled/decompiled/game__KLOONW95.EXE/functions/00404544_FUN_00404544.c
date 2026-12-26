
/* ==== FUN_00404544 @ 00404544 ==== 
 * signature: undefined __stdcall FUN_00404544(int * param_1)
 * body: 00404544-004045ce
 */

void FUN_00404544(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_24 [36];
  
  cVar1 = FUN_004038cf((int)local_24,param_1[3],param_1);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1[3] + 0x20) & 0x10) == 0) {
      FUN_0040446b(DAT_0052e60a,0);
    }
    else {
      FUN_004f652d((int)DAT_0052e60a);
      uVar2 = FUN_004f6791();
      if (((char)uVar2 != '\0') && (*(char *)(DAT_0052d490 + 0x7db) != '\0')) {
        FUN_0040446b(DAT_0052e60a,0);
        if (*(char *)(DAT_0052e60a + 0x17cd) != '\0') {
          FUN_004f649e((int)DAT_0052e60a);
        }
        FUN_004f6867();
      }
    }
    FUN_00403825((int)local_24);
  }
  return;
}


