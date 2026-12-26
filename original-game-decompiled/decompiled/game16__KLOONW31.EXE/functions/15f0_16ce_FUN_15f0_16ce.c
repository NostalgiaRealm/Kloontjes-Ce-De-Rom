
/* ==== FUN_15f0_16ce @ 15f0:16ce ==== 
 * signature: undefined __stdcall16far FUN_15f0_16ce(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4, undefined * param_5, int * param_6)
 * body: 15f0:16ce-15f0:16f6;15f0:16f8-15f0:1810
 */

void __stdcall16far
FUN_15f0_16ce(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined *param_5,int *param_6)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;
  long local_a;
  long local_6;
  
  uVar3 = FUN_10b8_085e();
  if ((char)uVar3 == '\0') {
    piVar1 = (int *)param_6;
    FUN_1260_009e(CONCAT22(0x109,param_3),(byte *)0x1620bdb6);
    FUN_1570_00de(param_5,param_4,(byte *)0x1620bdb7);
    uVar3 = (undefined2)((ulong)*(undefined4 *)piVar1 >> 0x10);
    iVar4 = (int)*(undefined4 *)piVar1;
    local_6 = *(long *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    local_a = 0;
    if ((-1 < iVar4) && ((0 < iVar4 || ((int)local_6 != 0)))) {
      local_c = 0;
      do {
        local_14 = *(undefined4 *)(*param_6 + local_c + 0x14);
        uStack_10 = *(undefined4 *)(*param_6 + local_c + 0x18);
        FUN_14f0_04c4(param_4,param_5,(undefined2 *)&local_14,unaff_SS);
        if (local_6 - local_a != 1) {
          FUN_1260_009e(CONCAT22(0x109,param_2),(byte *)0x1620bdb6);
          FUN_1570_00de(param_5,param_4,(byte *)0x1620bdb7);
        }
        cVar2 = (*(code *)(undefined *)param_5)();
        if (cVar2 == '\0') {
          return;
        }
        local_c = local_c + 8;
        local_a = local_a + 1;
      } while (local_a < local_6);
    }
    FUN_1260_009e(CONCAT22(0x109,param_1),(byte *)0x1620bdb6);
  }
  else {
    FUN_1260_009e(0x109002c,(byte *)0x1620bdb6);
  }
  FUN_1570_00de(param_5,param_4,(byte *)0x1620bdb7);
  return;
}


