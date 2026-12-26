
/* ==== FUN_1020_04b2 @ 1020:04b2 ==== 
 * signature: undefined __stdcall16far FUN_1020_04b2(undefined4 param_1)
 * body: 1020:04b2-1020:04f6;1020:04f8-1020:055b
 */

void __stdcall16far FUN_1020_04b2(undefined4 param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  int local_30 [17];
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  iVar6 = 6;
  pcVar1 = (char *)((int)param_1 + 0x55a5);
  local_8 = param_1._2_2_;
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar5 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar5 = 0;
    }
    local_6 = (undefined4 *)CONCAT22(iVar5,puVar2);
    if (iVar5 != 0 || puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_13a8_0448(iVar6,(int)param_1,param_1._2_2_);
      if ((char)uVar3 != '\0') {
        uVar4 = FUN_15c0_14fa((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        if (((char)uVar4 != '\0') && (*(char *)((int)*local_6 + 0xc) == '\0')) {
          FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_30),param_1,0,1,iVar6);
        }
      }
    }
    pcVar1 = pcVar1 + 0x14;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x7e);
  FUN_1608_6fbe((int)local_e,(uint *)((ulong)local_e >> 0x10));
  return;
}


