
/* ==== FUN_100043ff @ 100043ff ==== 
 * signature: undefined __cdecl FUN_100043ff(int param_1, int param_2)
 * body: 100043ff-10004513
 */

void __cdecl FUN_100043ff(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = (short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 0x15] + 1;
  iVar3 = 0x20 >> (DAT_10020b44 & 0x1f);
  iVar5 = iVar3 + -1;
  if (iVar5 <= iVar4) {
    iVar4 = iVar5;
  }
  uVar6 = 0;
  if (0 < iVar3) {
    iVar5 = param_2 * 0x900;
    do {
      if ((((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 4] == 0) ||
          ((&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 6] == 0)) ||
         (iVar3 = 0, 1 < (int)uVar6)) {
        iVar3 = (int)(short)(&DAT_10020a4c)[param_2 * 0x30 + param_1 * 0x16 + 5];
      }
      if ((int)uVar6 < iVar4) {
        if (iVar3 == 2) {
          FUN_100046e7((float *)((int)&DAT_10019690 + iVar5),(float *)((int)&DAT_1001bb20 + iVar5),
                       (float *)0x10012220);
        }
        else {
          FUN_10004514((float *)((int)&DAT_10019690 + iVar5),(float *)((int)&DAT_1001bb20 + iVar5),
                       (float *)(&DAT_10012100 + iVar3 * 0x90));
        }
      }
      else {
        iVar1 = 0x12;
        iVar3 = iVar5;
        do {
          iVar1 = iVar1 + -1;
          *(undefined4 *)((int)&DAT_1001bb20 + iVar3) = *(undefined4 *)((int)&DAT_10019690 + iVar3);
          *(undefined4 *)((int)&DAT_10019690 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar1 != 0);
      }
      if ((uVar6 & 1) != 0) {
        pfVar2 = (float *)((int)&DAT_1001bb24 + iVar5);
        iVar3 = 9;
        do {
          *pfVar2 = -*pfVar2;
          pfVar2 = pfVar2 + 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar5 = iVar5 + 0x48;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x20 >> (DAT_10020b44 & 0x1f));
  }
  return;
}


