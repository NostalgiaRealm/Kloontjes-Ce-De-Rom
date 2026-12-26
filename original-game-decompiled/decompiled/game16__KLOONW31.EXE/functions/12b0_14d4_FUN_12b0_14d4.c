
/* ==== FUN_12b0_14d4 @ 12b0:14d4 ==== 
 * signature: undefined2 __stdcall16far FUN_12b0_14d4(int param_1, int * param_2)
 * body: 12b0:14d4-12b0:1594;12b0:1596-12b0:15cd
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far FUN_12b0_14d4(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_8a [30];
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)0x0;
  local_e = 0x80;
  local_c = 0;
  local_6 = *(undefined4 **)param_2;
  DAT_1628_273c = FUN_12b0_0ebc((int *)CONCAT22(unaff_SS,&local_12));
  if (DAT_1628_273c != 0) {
    unaff_CS = 0x1778;
    local_a = (undefined4 *)GLOBALLOCK();
    uVar6 = (undefined2)((ulong)local_a >> 0x10);
    puVar5 = (undefined4 *)local_a;
    if (local_a != (undefined4 *)0x0) {
      puVar4 = puVar5;
      for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar1 = 0;
      }
      *(undefined2 *)local_a = 0x34;
      *(undefined2 *)((int)puVar5 + 2) = 0;
      *(undefined2 *)(puVar5 + 1) = DAT_1628_2bf6;
      uVar6 = local_6._2_2_;
      puVar5 = local_8a;
      puVar4 = (undefined4 *)local_6;
      for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      iVar3 = FUN_12b0_1216(param_1,1,0x400,param_2);
      puVar5 = (undefined4 *)local_6;
      uVar6 = (undefined2)((ulong)local_6 >> 0x10);
      if (iVar3 == 0) {
        puVar4 = local_8a;
        for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar2 = *puVar1;
        }
        local_c = 0xffff;
      }
      else {
        local_e = 0;
        *(undefined4 *)((int)puVar5 + 0x52) = 0xca1c120f;
        *(int *)((int)puVar5 + 0x56) = DAT_1628_273c;
        *(undefined4 *)((int)puVar5 + 0x5a) = local_12;
      }
    }
  }
  if (local_a != (undefined4 *)0x0) {
    GLOBALUNLOCK(unaff_CS,DAT_1628_273c);
  }
  *DAT_1628_2b64 = local_e;
  return local_c;
}


