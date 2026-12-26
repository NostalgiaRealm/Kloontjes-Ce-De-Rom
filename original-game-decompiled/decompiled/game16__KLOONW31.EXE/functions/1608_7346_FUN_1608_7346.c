
/* ==== FUN_1608_7346 @ 1608:7346 ==== 
 * signature: undefined __stdcall16far FUN_1608_7346(long * param_1, long * param_2)
 * body: 1608:7346-1608:7450
 */

void __stdcall16far FUN_1608_7346(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 uVar10;
  uint uVar11;
  byte local_1010 [4096];
  undefined4 *local_10;
  char local_b;
  int local_8;
  undefined4 local_6;
  
  local_6 = param_2;
  local_b = '\0';
  if (param_2 != (long *)0x0) {
    plVar8 = (long *)param_1;
    uVar11 = (uint)((ulong)param_1 >> 0x10);
    if (((int)((long *)param_2)[1] == 4) &&
       (uVar4 = FUN_1608_729c(0,0,param_2), (char)uVar4 != '\0')) {
      uVar4 = (undefined2)((ulong)local_6 >> 0x10);
      local_8 = *(undefined2 *)((int)(long *)local_6 + 0x11e);
      puVar3 = (undefined2 *)((int)**(undefined4 **)((long *)local_6 + 0x47) + 0x44);
      lVar9 = (*(code *)*puVar3)();
      if (lVar9 == 0) {
        puVar3 = (undefined2 *)((int)*local_10 + 0x14);
        uVar10 = (*(code *)*puVar3)();
        local_8 = (int)((ulong)uVar10 >> 0x10);
        puVar3 = (undefined2 *)((int)*local_10 + 8);
        (*(code *)*puVar3)();
        if (local_8 == 0 && (int)uVar10 == 0) {
          FUN_1608_2962(0x1000,(char *)CONCAT22(unaff_SS,local_1010),(char *)local_1010,unaff_SS);
          FUN_1608_3b32(0x40104,(byte *)CONCAT22(unaff_SS,local_1010),plVar8,uVar11);
          plVar7 = (long *)local_6;
          plVar6 = plVar8;
          for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
            plVar2 = plVar7;
            plVar7 = plVar7 + 1;
            plVar1 = plVar6;
            plVar6 = plVar6 + 1;
            *plVar2 = *plVar1;
          }
          local_b = '\x01';
        }
      }
    }
    if (local_b == '\0') {
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        plVar2 = plVar8;
        plVar8 = plVar8 + 1;
        plVar1 = (long *)local_6;
        local_6._0_2_ = (long *)local_6 + 1;
        *plVar2 = *plVar1;
      }
    }
  }
  return;
}


