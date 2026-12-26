
/* ==== FUN_0044abc6 @ 0044abc6 ==== 
 * signature: undefined4 __stdcall FUN_0044abc6(int param_1)
 * body: 0044abc6-0044ac43
 */

undefined4 FUN_0044abc6(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 0x37);
  uVar2 = 0;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      DAT_0052d490 = *(int *)(param_1 + 0x2a);
      DAT_0053180e = *(int *)(param_1 + 0x2e);
      if (DAT_0053180e != 0) {
        DAT_005317fa = *(undefined4 *)(DAT_0053180e + 0x10);
        DAT_005317fe = *(undefined4 *)(DAT_0053180e + 0x14);
      }
      DAT_0052e606 = *(undefined4 **)(param_1 + 0x32);
      if (DAT_0052e606 == (undefined4 *)0x0) {
        DAT_0052e60a = 0;
      }
      else {
        DAT_0052e60a = *DAT_0052e606;
      }
    }
    else if (cVar1 == '\x02') {
      FUN_00404bc1(param_1,*(int **)(DAT_0052d490 + 0x76));
    }
    else {
      uVar2 = 0x80040014;
    }
  }
  return uVar2;
}


