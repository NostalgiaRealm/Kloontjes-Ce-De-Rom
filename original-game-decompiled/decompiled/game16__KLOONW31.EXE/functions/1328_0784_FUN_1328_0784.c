
/* ==== FUN_1328_0784 @ 1328:0784 ==== 
 * signature: undefined __stdcall16far FUN_1328_0784(uint param_1, int param_2, int param_3)
 * body: 1328:0784-1328:0856;1328:0858-1328:0909
 */

void __stdcall16far FUN_1328_0784(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int iVar5;
  undefined4 local_12;
  undefined4 local_e;
  int local_a [2];
  uint local_6;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_0f7e;
  if (*(int *)(iVar2 + 0x136) != 0) {
    *(undefined2 *)(iVar2 + 0x136) = 0;
    FUN_1328_0504((undefined4 *)(undefined4 *)*(undefined4 *)&DAT_1628_0f8c,
                  (int)((ulong)*(undefined4 *)&DAT_1628_0f8c >> 0x10));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x34) = 0;
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_0f7e;
    uVar4 = 0x1278;
    FUN_1278_038a(*(int *)(iVar2 + 0x13e),*(int *)(iVar2 + 0x13c));
    piVar1 = (int *)*(undefined4 *)&DAT_1628_0f8c;
    local_12 = *(undefined4 *)(*piVar1 + 6);
    local_e = *(undefined4 *)(*piVar1 + 10);
    if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
      uVar4 = 0x1360;
      FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_12));
    }
    if (param_3 != 0) {
      SETVIEWPORTORG(uVar4,0,0);
      iVar2 = 0;
      if (param_2 != 0) {
        iVar2 = FUN_1328_1526((int *)CONCAT22(unaff_SS,local_a),1,*(undefined4 *)&DAT_1628_2b18);
      }
      if (((int)param_1 < 0x20) || (0x27 < (int)param_1)) {
        local_6 = ((uint *)&UINT_1628_1516)[(param_1 & 0xf) * 2];
        local_4 = ((uint *)&UINT_1628_1518)[(param_1 & 0xf) * 2];
      }
      else {
        local_6 = ((undefined2 *)&DAT_1628_14d6)[param_1 * 2];
        local_4 = *(uint *)((int)(undefined8 *)&DAT_1628_14d8 + param_1 * 4);
      }
      iVar5 = (int)((ulong)local_12 >> 0x10);
      uVar4 = 0x1778;
      BITBLT(0x1778,local_6,local_4,0,
             *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36),
             (int)local_e - (int)local_12,local_e._2_2_ - iVar5,(int)local_12,iVar5);
      if (iVar2 != 0) {
        FUN_1328_1526((int *)CONCAT22(unaff_SS,local_a),0,*(undefined4 *)&DAT_1628_2b18);
      }
    }
    FUN_1328_0556(*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c);
    DELETEOBJECT(uVar4,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x38));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x38) = 0;
    DELETEDC(0x1778,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36));
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36) = 0;
    *(undefined2 *)0x1150 = *(undefined2 *)0x26dc;
  }
  return;
}


