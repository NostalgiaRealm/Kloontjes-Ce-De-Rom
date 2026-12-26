
/* ==== FUN_15e8_7ddc @ 15e8:7ddc ==== 
 * signature: undefined __cdecl16far FUN_15e8_7ddc(void)
 * body: 15e8:7ddc-15e8:7e18;15e8:7e1a-15e8:7e1e;15e8:7e20-15e8:7e24;15e8:7e26-15e8:7e2a;15e8:7e2c-15e8:7e30;15e8:7e32-15e8:7f30;15e8:7f32-15e8:7f3c
 */

void __cdecl16far FUN_15e8_7ddc(void)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  uint *puVar8;
  long local_16;
  long *local_12;
  int local_e;
  int local_c [2];
  int local_8;
  undefined4 local_6;
  
  uVar3 = FUN_15e8_986a(local_c,unaff_SS,(byte *)&local_16,unaff_SS);
  if ((char)uVar3 == '\0') {
    iVar6 = 3;
  }
  else {
    if (local_c[0] == 0x37) {
      iVar6 = 2;
    }
    else if (local_c[0] == 0x38) {
      iVar6 = 1;
    }
    else if (local_c[0] == 0x4e) {
      iVar6 = 3;
    }
    else if (local_c[0] == 0x69) {
      iVar6 = 5;
    }
    else {
      if (local_c[0] != 0x1ac) {
        iVar6 = 0x21;
        goto code_r0x15e87f35;
      }
      iVar6 = 4;
    }
    uVar3 = FUN_15e8_986a(&local_e,unaff_SS,(byte *)&local_16,unaff_SS);
    if (((char)uVar3 != '\0') && (local_e == 0x19)) {
      uVar7 = FUN_14e8_0142((long *)*(undefined4 *)0xbc2a);
      uVar3 = (undefined2)((ulong)*(undefined4 *)0xbc2a >> 0x10);
      iVar5 = (int)*(undefined4 *)0xbc2a;
      puVar8 = (uint *)(iVar5 + 8);
      uVar4 = (uint)uVar7 - *puVar8;
      iVar5 = ((int)(uVar7 >> 0x10) - *(int *)(iVar5 + 10)) - (uint)((uint)uVar7 < *puVar8);
      local_6 = CONCAT22(iVar5,uVar4);
      puVar8 = FUN_1068_05e8(1,CONCAT22(iVar5 + (uint)(0xfffe < uVar4),uVar4 + 1));
      local_8 = (int)((ulong)puVar8 >> 0x10);
      puVar2 = (uint *)puVar8;
      if (local_8 == 0 && puVar2 == (uint *)0x0) {
        return;
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)0xbc2a >> 0x10);
      iVar5 = (int)*(undefined4 *)0xbc2a;
      uVar1 = *(undefined4 *)*(undefined4 *)(iVar5 + 4);
      FUN_1120_0a98(local_6,*(undefined2 **)puVar8,
                    (undefined2 *)
                    CONCAT22((int)((ulong)uVar1 >> 0x10),
                             (undefined2 *)((int)uVar1 + *(int *)(iVar5 + 8))));
      *(undefined1 *)((int)*(undefined4 *)puVar2 + (int)local_6) = 0;
      FUN_15e8_7446((undefined4 *)puVar2,local_8,1);
      if (*(int *)0xbc28 == 0) {
        FUN_15e8_99d6(iVar6);
        FUN_15e8_9928(0);
      }
      FUN_1058_0774((long *)CONCAT22(local_8,puVar2));
      while (FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_16)), local_16 != 0) {
        FUN_1058_078a(local_16,local_12);
      }
      return;
    }
    iVar6 = 0xf;
  }
code_r0x15e87f35:
  FUN_15e8_97c4(iVar6);
  return;
}


