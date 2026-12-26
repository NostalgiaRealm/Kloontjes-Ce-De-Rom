
/* ==== FUN_1608_3f0e @ 1608:3f0e ==== 
 * signature: undefined __stdcall16far FUN_1608_3f0e(int param_1, int param_2, uint * param_3, undefined2 param_4)
 * body: 1608:3f0e-1608:3f66;1608:3f68-1608:3fd7
 */

void __stdcall16far FUN_1608_3f0e(int param_1,int param_2,uint *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  long local_a;
  undefined4 *local_6;
  int local_4;
  
  puVar7 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_a));
  local_4 = (int)((ulong)puVar7 >> 0x10);
  puVar5 = (undefined4 *)puVar7;
  FUN_15d0_a35c((uint *)CONCAT22(param_4,param_3));
  if (local_4 != 0 || puVar5 != (undefined4 *)0x0) {
    if ((param_1 == param_2) &&
       (uVar1 = *(undefined4 *)0x4660, *(int *)((int)uVar1 + 0x5f1a) == param_2)) {
      FUN_1608_3e28((uint *)CONCAT22(param_4,param_3),uVar1);
      return;
    }
    FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),
                  (undefined4 *)CONCAT22(local_4,puVar5));
    uVar6 = FUN_1030_0044((int)puVar5,local_4);
    cVar4 = (char)uVar6;
    puVar3 = puVar5;
    puVar2 = local_6;
    while ((local_6 = puVar3, cVar4 == '\0' &&
           (FUN_1030_008e(2,(undefined4 *)CONCAT22(local_4,puVar5)), puVar2 = local_6,
           *(int *)((int)puVar5 + 0x5f1a) <= param_1))) {
      if (param_2 <= *(int *)((int)puVar5 + 0x5f1a)) {
        FUN_1608_3e28((uint *)CONCAT22(param_4,param_3),(undefined4 *)CONCAT22(local_4,puVar5));
      }
      uVar6 = FUN_1030_0044((int)puVar5,local_4);
      cVar4 = (char)uVar6;
      puVar3 = local_6;
      puVar2 = local_6;
    }
    local_6 = puVar2;
    FUN_15d0_f44c(local_a);
  }
  return;
}


