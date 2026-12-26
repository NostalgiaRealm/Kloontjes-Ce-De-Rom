
/* ==== FUN_15e8_803e @ 15e8:803e ==== 
 * signature: undefined __stdcall16far FUN_15e8_803e(int param_1, int param_2)
 * body: 15e8:803e-15e8:8146;15e8:8148-15e8:8184
 */

void __stdcall16far FUN_15e8_803e(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  long *local_e;
  undefined2 local_a;
  int local_8;
  long local_6;
  
  local_16 = (undefined4 *)CONCAT22(DAT_1628_1d60,(undefined4 *)0xbc2a);
  uVar4 = (undefined2)((ulong)*(undefined4 *)0xbc2a >> 0x10);
  iVar3 = (int)*(undefined4 *)0xbc2a;
  local_6 = *(long *)(iVar3 + 8);
  local_a = *(undefined2 *)(iVar3 + 0x16);
  cVar1 = FUN_11d0_0012(*local_16);
  if (cVar1 == '\0') {
    while (*(int *)0xbc28 == 0) {
      FUN_15e8_986a(&local_8,unaff_SS,(byte *)&local_12,unaff_SS);
      cVar1 = FUN_15e8_801a(local_8,param_2);
      if (cVar1 == '\0') {
        if (param_2 == 0x3b) {
          if ((0x3e < local_8) && (!SBORROW2(local_8,0x3f))) {
            if ((local_8 == 0x40 || local_8 + -0x3f < 1) || (local_8 == 0x8d)) break;
            if (local_8 == 0xde) {
              uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbc30 >> 0x10);
              iVar3 = (int)*(undefined4 *)*(undefined4 *)0xbc30;
              uVar2 = FUN_15e8_6040('\x01',*(uint *)(iVar3 + 0x3c),
                                    (int *)(int *)*(undefined4 *)0xbc44,
                                    (int)((ulong)*(undefined4 *)0xbc44 >> 0x10));
              *(uint *)(iVar3 + 0x3c) = uVar2;
            }
          }
        }
        else {
          FUN_1058_078a(local_12,local_e);
        }
      }
      else {
        FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_12));
        if ((local_12 != 8) || ((long)local_e < 0x2b)) {
          FUN_15e8_97c4(2);
          FUN_1058_078a(local_12,local_e);
          return;
        }
        uVar2 = FUN_1158_0d48((uint)(long *)local_e);
        FUN_15e8_6622(param_1,uVar2);
        param_1 = param_1 + 1;
      }
      FUN_11d0_002c(*local_16);
      cVar1 = FUN_11d0_0012(*local_16);
      if (cVar1 != '\0') break;
    }
  }
  FUN_14e8_0098(local_6,*local_16);
  *(undefined2 *)((int)*local_16 + 0x16) = local_a;
  return;
}


