
/* ==== FUN_1358_0096 @ 1358:0096 ==== 
 * signature: undefined __stdcall16far FUN_1358_0096(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 1358:0096-1358:0118;1358:011a-1358:013c;1358:013e-1358:01ba;1358:01bc-1358:0225
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1358_0096(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 local_8;
  
  if (*(long *)((int)DAT_1628_2b18 + 0x60) != 0) {
    iVar2 = CREATEROUNDRECTRGN(unaff_CS,param_1,(int)*(undefined4 *)((int *)param_3 + 2),
                               (int)((ulong)*(undefined4 *)((int *)param_3 + 2) >> 0x10),
                               (int)*(undefined4 *)param_3);
    unaff_CS = 0x1350;
    FUN_1350_1298(iVar2);
  }
  if (-1 < *(int *)((int)DAT_1628_2b18 + 0x42)) {
    uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar2 = (int)DAT_1628_0f7e;
    if (((*(int *)(iVar2 + 0x102) != 0) && (*(int *)(iVar2 + 0xe6) == 0)) &&
       (*(int *)(iVar2 + 0xe8) == 0)) {
      if (DAT_1628_0f82 != DAT_1628_0d42) {
        unaff_CS = 0x1300;
        iVar2 = FUN_1300_0a7c(param_3,*(int *)(iVar2 + 6));
        if (iVar2 != 0) {
          return;
        }
      }
      iVar2 = (int)DAT_1628_0f7e;
      uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      if (DAT_1628_11cc == 0) {
        iVar3 = *(int *)(iVar2 + 0x36);
      }
      else {
        iVar3 = 0xd;
      }
      if (*(int *)(iVar2 + 0x38) != iVar3) {
        if (DAT_1628_11cc == 0) {
          *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
        }
        else {
          *(undefined2 *)(iVar2 + 0x38) = 0xd;
        }
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
      }
      uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      uVar1 = *(undefined4 *)((int)DAT_1628_0f7e + 0x32);
      local_8 = uVar1;
      if ((DAT_1628_0f82 == DAT_1628_0d42) && ((_DAT_1628_2aac != 0 || (_DAT_1628_2aae != 0)))) {
        local_8._2_2_ = (int)((ulong)uVar1 >> 0x10);
        local_8._0_2_ = (int)uVar1;
        local_8 = CONCAT22(local_8._2_2_ >> (DAT_1628_2aac & 0x1f),
                           (int)local_8 >> (DAT_1628_2aae & 0x1f));
      }
      if ((*(char *)((int)DAT_1628_0f7e + 0x109) == '\0') &&
         (((1 < (int)local_8 || (1 < local_8._2_2_)) || (iVar2 = FUN_11f8_0000(), iVar2 != 0)))) {
        FUN_1350_143b((int)param_2,(int)((ulong)param_2 >> 0x10),(int *)CONCAT22(unaff_SS,&param_4))
        ;
        return;
      }
      pcVar5 = (char *)0x1348;
      iVar2 = FUN_1348_018e();
      if (iVar2 != 0) {
        uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
        iVar3 = (int)DAT_1628_0f7e;
        if (*(int *)(iVar3 + 0x3a) != *(int *)(iVar3 + 0x3e)) {
          *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(iVar3 + 0x3a);
          pcVar5 = (char *)0x1778;
          SETBKMODE(0x1348,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
        }
        if (*(int *)((int)DAT_1628_0f7e + 0x40) != 0) {
          pcVar5 = (char *)s__C_FILE_INFO__1628_11fe + 2;
          FUN_1200_051c();
        }
        POLYLINE(pcVar5,iVar2,(int)DAT_1628_0e1a,(int)((ulong)DAT_1628_0e1a >> 0x10));
      }
      FUN_1200_0320();
    }
  }
  return;
}


