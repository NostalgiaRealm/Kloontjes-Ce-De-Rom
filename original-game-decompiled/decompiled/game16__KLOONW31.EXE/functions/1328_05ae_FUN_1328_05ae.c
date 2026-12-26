
/* ==== FUN_1328_05ae @ 1328:05ae ==== 
 * signature: undefined2 __stdcall16far FUN_1328_05ae(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1328:05ae-1328:074a;1328:074c-1328:0782
 */

undefined2 __stdcall16far FUN_1328_05ae(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *unaff_CS;
  undefined1 *puVar5;
  undefined2 unaff_SS;
  uint *puVar6;
  undefined2 local_16 [4];
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  puVar6 = (uint *)&UINT_1628_1628;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x136) != 0) {
    return 0;
  }
  local_a._2_2_ = (int)((ulong)uVar2 >> 0x10);
  local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
  if (local_e._2_2_ == local_a._2_2_) {
    return 0;
  }
  local_e._0_2_ = (int)uVar1;
  local_a._0_2_ = (int)uVar2;
  if ((int)local_a == (int)local_e) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c;
  *(undefined4 *)(iVar3 + 6) = uVar1;
  *(undefined4 *)(iVar3 + 10) = uVar2;
  local_e = uVar1;
  local_a = uVar2;
  if (*(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36) == 0) {
    unaff_CS = (undefined2 *)&DAT_1628_1148;
    iVar3 = FUN_1148_0000();
    *(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36) = iVar3;
    if (*(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36) == 0) goto LAB_1328_076f;
  }
  *(undefined2 *)0x26dc = *(undefined2 *)0x1150;
  *(undefined2 *)0x1150 = 0;
  uVar1 = *(undefined4 *)*(undefined4 *)&DAT_1628_0f8c;
  iVar3 = FUN_1328_03aa((undefined4 *)CONCAT22(unaff_SS,&local_e),0,
                        *(undefined2 *)((int)uVar1 + 0x36),(int *)*(undefined4 *)&DAT_1628_0f8c);
  if (iVar3 == 0) {
    *(undefined2 *)0x1150 = *(undefined2 *)0x26dc;
    DELETEDC(unaff_CS,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36),
             puVar6);
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f8c + 0x36) = 0;
  }
  else {
    SELECTCLIPRGN();
    SETVIEWPORTORG();
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x13c) =
         *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x12);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x13e) =
         *(undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x10);
    *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x138) = -local_e._2_2_;
    *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x13a) = -(int)local_e;
    if (param_3 != 0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      local_4 = *(int *)(iVar3 + 0x38);
      local_6 = *(int *)(iVar3 + 0x3e);
      FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_16),
                    (undefined2 *)CONCAT22(unaff_SS,&local_e));
      puVar5 = (undefined1 *)&DAT_1628_1088;
      FUN_1088_021e((int)local_16._0_4_,SUB42(local_16._0_4_,2),(int)local_16._4_4_,
                    SUB42(local_16._4_4_,2),1,0xd);
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      if (*(int *)(iVar3 + 0x38) != local_4) {
        *(int *)(iVar3 + 0x38) = local_4;
        puVar5 = (undefined1 *)0x1778;
        SETROP2();
      }
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      if (*(int *)(iVar3 + 0x3e) != local_6) {
        *(int *)(iVar3 + 0x3e) = local_6;
        SETBKMODE(puVar5,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x3e));
      }
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x136) = 1;
  }
LAB_1328_076f:
  return *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x136);
}


