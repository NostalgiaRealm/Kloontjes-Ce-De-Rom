
/* ==== FUN_004f9579 @ 004f9579 ==== 
 * signature: undefined __stdcall FUN_004f9579(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 004f9579-004f9693
 */

void FUN_004f9579(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *local_8;
  
  iVar3 = FUN_0041701e(param_2);
  if (iVar3 != 0) {
    cVar2 = FUN_004bdc0c((short)*(char *)(iVar3 + 0xe));
    if ((cVar2 != '\0') && (piVar1 = *(int **)(iVar3 + 0x10), piVar1 != (int *)0x0)) {
      if ((*(char *)(DAT_0052e60a + 0x5f12) == '\0') ||
         (((*(short *)(DAT_0052e60a + 0x5f0e) != (short)param_2 ||
           (*(short *)(DAT_0052e60a + 0x5f10) != param_2._2_2_)) ||
          (cVar2 = '\x01', *(char *)(iVar3 + 0x1b) != '\x01')))) {
        cVar2 = '\0';
      }
      FUN_004eeedf(cVar2,piVar1);
      if (DAT_0052e5f3 != '\0') {
        FUN_004dc5bc(&local_8);
        FUN_004debdf(*(undefined **)(*piVar1 + 0x52));
        FUN_004de30f((uint *)(iVar3 + 0x1e));
      }
      uVar4 = FUN_004359a4();
      if ((char)uVar4 == '\0') {
        DAT_005360a0 = 0;
      }
      else {
        DAT_005360a0 = DAT_005360a0 + 1;
      }
      if (DAT_005360a0 < 2) {
        FUN_00436030(param_1,param_3,piVar1);
      }
      else {
        FUN_004360a4(0,(int)*(short *)(*piVar1 + 0x3c),piVar1);
        DAT_005360a0 = 0;
      }
      DAT_0052e5ac = 0;
      if (DAT_0052e5f3 != '\0') {
        FUN_00434df9();
        FUN_004debdf(local_8);
      }
      if (cVar2 != '\0') {
        FUN_004eeedf('\0',piVar1);
        FUN_004fad75((undefined4 *)0x0);
      }
    }
  }
  return;
}


