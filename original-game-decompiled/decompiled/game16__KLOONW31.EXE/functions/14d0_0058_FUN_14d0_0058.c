
/* ==== FUN_14d0_0058 @ 14d0:0058 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0058(char param_1, undefined4 param_2, undefined4 param_3)
 * body: 14d0:0058-14d0:00d6;14d0:00d8-14d0:012c;14d0:012e-14d0:015c;14d0:015e-14d0:01ad
 */

void __stdcall16far FUN_14d0_0058(char param_1,undefined4 param_2,undefined4 param_3)

{
  ulong *puVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_DX;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_10;
  int local_a;
  int local_6;
  char local_3;
  
  iVar4 = FUN_1010_0052(param_2);
  if (in_DX != 0 || iVar4 != 0) {
    local_6 = in_DX;
    cVar3 = FUN_1608_43da((int)*(char *)(iVar4 + 0xe));
    if (cVar3 != '\0') {
      puVar1 = (ulong *)*(undefined2 *)(iVar4 + 0x10);
      local_a = *(int *)(iVar4 + 0x12);
      if (local_a != 0 || puVar1 != (ulong *)0x0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
        iVar6 = (int)*(undefined4 *)0x4660;
        if ((((*(char *)(iVar6 + 0x5f12) == '\0') || (*(int *)(iVar6 + 0x5f0e) != (int)param_2)) ||
            (*(int *)(iVar6 + 0x5f10) != param_2._2_2_)) || (*(char *)(iVar4 + 0x1b) != '\x01')) {
          local_3 = '\0';
        }
        else {
          local_3 = '\x01';
        }
        FUN_1378_188c((long *)puVar1,local_a,local_3);
        if (*(char *)0x4649 != '\0') {
          FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_10));
          uVar2 = *(undefined4 *)((int)*puVar1 + 0x52);
          FUN_1608_6fbe((int)uVar2,(uint *)((ulong)uVar2 >> 0x10));
          FUN_1018_011e((uint *)CONCAT22(local_6,(uint *)(iVar4 + 0x1e)));
        }
        uVar5 = FUN_15d0_a456();
        if ((char)uVar5 == '\0') {
          DAT_1628_2868 = 0;
        }
        else {
          DAT_1628_2868 = DAT_1628_2868 + 1;
        }
        if (DAT_1628_2868 < 2) {
          FUN_15d0_abc6((ulong *)CONCAT22(local_a,puVar1),param_1,param_3);
        }
        else {
          iVar4 = *(int *)((int)*puVar1 + 0x3c);
          FUN_15d0_ac4a((ulong *)CONCAT22(local_a,puVar1),CONCAT13(iVar4 >> 0xf,(int3)iVar4),0);
          DAT_1628_2868 = 0;
        }
        uVar7 = DAT_1628_1fca;
        *(undefined1 *)0x4602 = 0;
        if (*(char *)0x4649 != '\0') {
          FUN_15d0_951a();
          FUN_1608_6fbe((int)local_10,(uint *)((ulong)local_10 >> 0x10));
        }
        if (local_3 != '\0') {
          FUN_1378_188c((long *)puVar1,local_a,'\0');
          FUN_1610_614c((undefined4 *)0x0);
        }
      }
    }
  }
  return;
}


