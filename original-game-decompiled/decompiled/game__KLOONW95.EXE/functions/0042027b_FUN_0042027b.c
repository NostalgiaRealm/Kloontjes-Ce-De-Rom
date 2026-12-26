
/* ==== FUN_0042027b @ 0042027b ==== 
 * signature: undefined2 __stdcall FUN_0042027b(short param_1, short param_2, undefined1 param_3)
 * body: 0042027b-00420379
 */

undefined2 FUN_0042027b(short param_1,short param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int local_1c [5];
  uint local_8;
  
  uVar5 = 0;
  piVar2 = (int *)FUN_0043ac8d(&local_8);
  uVar3 = FUN_004e6bb2(*(int **)(DAT_0052e60a + 8));
  if (((char)uVar3 == '\0') && (piVar2 != (int *)0x0)) {
    uVar4 = FUN_0041fd47(local_1c,100,param_3);
    if ((char)uVar4 == '\0') {
      return 0;
    }
    if ((param_2 == param_1) && (*(short *)(DAT_0052e60a + 0x5f1a) == param_1)) {
      FUN_0041ff23(local_1c,DAT_0052e60a + 0x18,(int *)(DAT_0052e60a + 12000));
    }
    else {
      FUN_0043ac4b(piVar2,*(uint **)(DAT_0052e60a + 8));
      uVar3 = FUN_0043af68((int)piVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043b1d1(piVar2);
        if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) break;
        if (param_1 <= *(short *)((int)piVar2 + 0x5f1a)) {
          uVar3 = FUN_0041ff23(local_1c,(int)(piVar2 + 6),piVar2 + 3000);
          if ((char)uVar3 == '\0') break;
          uVar5 = *(undefined2 *)((int)piVar2 + 0x5f1a);
        }
        uVar3 = FUN_0043af68((int)piVar2);
        cVar1 = (char)uVar3;
      }
    }
    FUN_0042004b(local_1c);
    FUN_0041fd25(local_1c);
  }
  FUN_0043aca2(local_8);
  return uVar5;
}


