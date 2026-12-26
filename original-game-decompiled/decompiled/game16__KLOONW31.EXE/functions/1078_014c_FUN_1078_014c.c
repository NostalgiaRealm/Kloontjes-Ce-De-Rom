
/* ==== FUN_1078_014c @ 1078:014c ==== 
 * signature: undefined __stdcall16far FUN_1078_014c(char param_1, char param_2, int param_3)
 * body: 1078:014c-1078:02d3
 */

void __stdcall16far FUN_1078_014c(char param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_18;
  long local_14;
  char local_f;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = FUN_15d0_f76c(1);
  local_a = FUN_15d0_f76c(0);
  local_14 = *(long *)0x45e8;
  if (*(char *)((int)DAT_1628_2592 + 0x4a) != '\0') {
    local_f = param_1;
    local_6 = (undefined4 *)*(undefined4 *)0x4660;
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_a != (int *)0x0) {
      puVar4 = (undefined4 *)local_6;
      piVar6 = (int *)local_a;
      uVar8 = (undefined2)((ulong)local_a >> 0x10);
      if ((*(byte *)(puVar4 + 0x17c8) & 2) == 0) {
        puVar5 = puVar4 + 0x3ea;
        for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar6;
          piVar6 = piVar6 + 2;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *(undefined4 *)piVar2 = *puVar1;
        }
        if ((*(byte *)(puVar4 + 0x17c8) & 1) != 0) {
          *(byte *)(puVar4 + 0x17c8) = *(byte *)(puVar4 + 0x17c8) | 2;
        }
      }
      else {
        puVar4 = puVar4 + 0x7ce;
        for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar6;
          piVar6 = piVar6 + 2;
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *(undefined4 *)piVar2 = *puVar1;
        }
      }
    }
    FUN_1078_0000(param_3,local_6);
    if (local_f != '\0') {
      puVar4 = (undefined4 *)local_6 + 0x7ce;
      piVar6 = (int *)local_e;
      for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
        piVar2 = piVar6;
        piVar6 = piVar6 + 2;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *(undefined4 *)piVar2 = *puVar1;
      }
    }
    if (local_a != (int *)0x0) {
      puVar4 = (undefined4 *)local_6 + 0x7ce;
      piVar6 = (int *)local_a;
      for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        piVar2 = piVar6;
        piVar6 = piVar6 + 2;
        *puVar1 = *(undefined4 *)piVar2;
      }
    }
    FUN_1030_0508();
    *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f2e) = DAT_1628_2596;
    if (param_2 != '\0') {
      FUN_1018_111a('\x01');
    }
    if ((local_f != '\0') && (*(long *)0x45e8 == local_14)) {
      puVar4 = (undefined4 *)local_6 + 0x7ce;
      piVar6 = (int *)local_e;
      for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        piVar2 = piVar6;
        piVar6 = piVar6 + 2;
        *puVar1 = *(undefined4 *)piVar2;
      }
    }
    FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
  }
  FUN_15d0_f7da((int)(int *)local_e,(int)((ulong)local_e >> 0x10),1);
  FUN_15d0_f7da((int)(int *)local_a,(int)((ulong)local_a >> 0x10),0);
  return;
}


