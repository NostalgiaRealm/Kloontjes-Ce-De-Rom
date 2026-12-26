
/* ==== FUN_1000347b @ 1000347b ==== 
 * signature: undefined __cdecl FUN_1000347b(int param_1)
 * body: 1000347b-10003544
 */

void __cdecl FUN_1000347b(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = DAT_10020b2a & 2;
  uVar3 = DAT_10020b2a & 1;
  iVar4 = param_1 * 0x2c;
  if (DAT_10020b12 == 2) {
    if (DAT_10020b28 == 1) {
      if (((&DAT_10020a54)[param_1 * 0x16] == 0) || ((&DAT_10020a56)[param_1 * 0x16] != 2)) {
        FUN_10003aff(uVar2,uVar3,param_1);
      }
      else if ((&DAT_10020a58)[param_1 * 0x16] == 0) {
        FUN_100039a5(uVar2,uVar3,param_1);
      }
      else {
        FUN_1000357c(uVar2,uVar3,param_1);
      }
      *(undefined2 *)(&DAT_10020ad2 + iVar4) = *(undefined2 *)(&DAT_10020a72 + iVar4);
      *(undefined2 *)(&DAT_10020ad4 + iVar4) = *(undefined2 *)(&DAT_10020a74 + iVar4);
    }
    else if (DAT_10020b38 != 0) {
      sVar1 = *(short *)(&DAT_10020ad2 + iVar4);
      if (*(short *)(&DAT_10020ad2 + iVar4) <= *(short *)(&DAT_10020a72 + iVar4)) {
        sVar1 = *(short *)(&DAT_10020a72 + iVar4);
      }
      FUN_10003545(0,(int)sVar1);
    }
  }
  return;
}


