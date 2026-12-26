
/* ==== FUN_1350_02dc @ 1350:02dc ==== 
 * signature: undefined __stdcall16far FUN_1350_02dc(undefined4 * param_1, int param_2, int param_3)
 * body: 1350:02dc-1350:0386
 */

void __stdcall16far FUN_1350_02dc(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int local_8 [2];
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar4 = unaff_CS;
  if (*(int *)((int)DAT_1628_0f7e + 0x38) != param_3) {
    *(int *)((int)DAT_1628_0f7e + 0x38) = param_3;
    uVar4 = 0x1778;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
  }
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar2 = uVar4;
  if (*(int *)((int)DAT_1628_0f7e + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 2;
    uVar2 = 0x1778;
    SETBKMODE(uVar4,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
  }
  if (param_2 != -1) {
    uVar2 = 0x1070;
    FUN_1070_0416(1,param_2);
  }
  if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
    uVar2 = 0x1060;
    FUN_1060_0950();
  }
  uVar1 = FUN_1350_016e((int *)CONCAT22(unaff_SS,local_8),param_1);
  if (local_8[0] != 0) {
    uVar5 = GLOBALLOCK(uVar2,local_8[0]);
    local_4 = (undefined2)((ulong)uVar5 >> 0x10);
    FUN_11c8_0000(CONCAT22((int)uVar5,uVar1));
    GLOBALUNLOCK((undefined2 *)&DAT_1628_11c8,local_8[0]);
    FUN_10c0_056a(local_8[0]);
  }
  return;
}


