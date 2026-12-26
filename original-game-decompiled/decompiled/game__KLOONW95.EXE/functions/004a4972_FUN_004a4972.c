
/* ==== FUN_004a4972 @ 004a4972 ==== 
 * signature: undefined4 __stdcall FUN_004a4972(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 004a4972-004a4a19
 */

int FUN_004a4972(int *param_1,int *param_2,uint param_3,int param_4)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_0045bbe4(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    iVar2 = (uint)extraout_var << 8;
  }
  else {
    if ((param_3 & 0x100) != 0) {
      *(undefined1 *)((int)DAT_0052d490 + 0x811) = 1;
    }
    uVar3 = FUN_004b22f2();
    DAT_00535290 = *(short *)((short)uVar3 * 0x18 + 10 + *(int *)*DAT_0052d490) == 1;
    DAT_0052e5c3 = (param_3 & 2) != 0;
    DAT_00534a94 = DAT_0052e5c3;
    *(undefined1 *)((int)DAT_0052d490 + 0x7e2) = 0;
    *(undefined1 *)((int)DAT_0052d490 + 0x7e3) = *(undefined1 *)((int)DAT_0052d490 + 0x7e2);
    uVar3 = FUN_004a4697();
    iVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return iVar2;
}


