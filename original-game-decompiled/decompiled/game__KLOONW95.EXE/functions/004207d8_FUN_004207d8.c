
/* ==== FUN_004207d8 @ 004207d8 ==== 
 * signature: undefined __stdcall FUN_004207d8(short param_1, short param_2, uint * param_3)
 * body: 004207d8-0042086c
 */

void FUN_004207d8(short param_1,short param_2,uint *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *local_1c;
  undefined4 local_18;
  uint local_8;
  
  piVar2 = (int *)FUN_0043ac8d(&local_8);
  if (piVar2 != (int *)0x0) {
    FUN_004eb90d(param_3);
    local_1c = param_3;
    local_18 = 0;
    FUN_0043ac4b(piVar2,*(uint **)(DAT_0052e60a + 8));
    uVar3 = FUN_004e6bb2((int *)piVar2[2]);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_0043af68((int)piVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043b1d1(piVar2);
        if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) break;
        if (param_1 <= *(short *)((int)piVar2 + 0x5f1a)) {
          FUN_0041ff23(&local_1c,(int)(piVar2 + 6),piVar2 + 3000);
        }
        uVar3 = FUN_0043af68((int)piVar2);
        cVar1 = (char)uVar3;
      }
    }
  }
  FUN_0043aca2(local_8);
  return;
}


