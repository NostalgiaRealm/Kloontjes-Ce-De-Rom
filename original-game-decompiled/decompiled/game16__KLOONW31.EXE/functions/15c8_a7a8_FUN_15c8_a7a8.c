
/* ==== FUN_15c8_a7a8 @ 15c8:a7a8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_a7a8(long * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15c8:a7a8-15c8:a86c;15c8:a86e-15c8:a8e4
 */

void __stdcall16far FUN_15c8_a7a8(long *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  long local_12;
  int local_e;
  undefined2 uStack_c;
  undefined2 *local_a;
  long local_6;
  
  cVar2 = FUN_15c0_eda2((int *)*param_3);
  if (cVar2 == '\0') {
    uStack_c = (undefined2)((ulong)*param_3 >> 0x10);
    iVar4 = (int)*param_3;
    local_6 = FUN_1410_0290(*(long *)(iVar4 + 4),0x584d4544,(long *)CONCAT22(param_2,param_1));
    iVar3 = (int)((ulong)local_6 >> 0x10);
    if (local_6 != -1) {
      local_e = iVar4;
      if (*(long *)((int)*param_3 + 0x18) != 0) {
        puVar1 = (undefined4 *)*(undefined4 *)((int)*param_3 + 0x18);
        iVar4 = FUN_1450_2cac(&local_12,unaff_SS,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
        if (iVar3 != 0 || iVar4 != 0) {
          local_12 = 0;
        }
        puVar1 = (undefined4 *)*(undefined4 *)((int)*param_3 + 0x18);
        lVar5 = FUN_1450_2d6a(local_12,local_6,(long *)CONCAT22(param_2,param_1),
                              (undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
        *(undefined2 *)0x4656 = (int)lVar5;
        return;
      }
      if (*(long *)(iVar4 + 0x2c) == 0) {
        local_12 = 0;
      }
      else {
        local_12 = FUN_1068_03d0(*(undefined4 *)(iVar4 + 0x2c));
      }
      if (local_12 != 0) {
        local_a = (undefined2 *)
                  FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(local_e + 0x2c));
        iVar3 = FUN_1410_0316(local_12,local_6,(long *)CONCAT22(param_2,param_1));
        if (iVar3 == 0) {
          iVar3 = FUN_1410_03d0(local_12,local_a,(long *)CONCAT22(param_2,param_1));
          FUN_1410_04b2((long *)CONCAT22(param_2,param_1));
        }
        FUN_1010_0404();
        *(int *)0x4656 = iVar3;
      }
    }
  }
  return;
}


