
/* ==== FUN_1608_b2e0 @ 1608:b2e0 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_b2e0(undefined4 param_1)
 * body: 1608:b2e0-1608:b386
 */

undefined2 __stdcall16far FUN_1608_b2e0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  ulong uVar5;
  long local_34 [10];
  int local_c;
  long local_a;
  undefined2 local_4;
  
  piVar2 = (int *)FUN_1010_0052(param_1);
  if ((in_DX == 0 && piVar2 == (int *)0x0) ||
     (local_c = in_DX, iVar3 = FUN_1040_058e(6,param_1), iVar3 == 0)) {
    return 0;
  }
  cVar1 = FUN_15c0_eda2((int *)CONCAT22(local_c,piVar2));
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)FUN_15c0_e26a((int)param_1);
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    FUN_1078_05da((long)*(int *)((undefined4 *)puVar4 + 2),*puVar4,local_34,unaff_SS);
    local_a = FUN_1080_0adc(*(long *)(piVar2 + 2),0x6564694d,(long *)CONCAT22(unaff_SS,local_34));
    if (local_a == -1) {
      return 0;
    }
    uVar5 = FUN_1080_0c04(local_a,(long *)CONCAT22(unaff_SS,local_34));
    if (uVar5 == 0) {
      return 0;
    }
  }
  return 1;
}


