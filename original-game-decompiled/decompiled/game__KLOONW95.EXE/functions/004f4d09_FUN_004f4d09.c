
/* ==== FUN_004f4d09 @ 004f4d09 ==== 
 * signature: int __stdcall FUN_004f4d09(void)
 * body: 004f4d09-004f4dd0
 */

int FUN_004f4d09(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 local_10 [2];
  int local_8;
  
  DAT_0052e592 = DAT_0052e592 + 1;
  iVar2 = DAT_0052e592;
  sVar4 = 1;
  local_8 = 0;
  *(undefined1 *)((int)DAT_0052d490 + 0x7ee) = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = *(int *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                      *DAT_0052a134);
      if (iVar1 != 0) {
        cVar3 = FUN_0049060e(DAT_0052e602,iVar1,0x2ed,0,local_10,(undefined4 *)0x0,&local_8);
        if (cVar3 != '\0') break;
        if (iVar2 != DAT_0052e592) {
          *(undefined1 *)((int)DAT_0052d490 + 0x7ee) = 0;
          DAT_0052e590 = 0;
          return local_8;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  *(undefined1 *)((int)DAT_0052d490 + 0x7ee) = 0;
  return local_8;
}


