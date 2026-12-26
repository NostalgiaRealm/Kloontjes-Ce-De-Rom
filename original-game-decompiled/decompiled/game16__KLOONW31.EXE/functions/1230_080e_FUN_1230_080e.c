
/* ==== FUN_1230_080e @ 1230:080e ==== 
 * signature: undefined __cdecl16far FUN_1230_080e(void)
 * body: 1230:080e-1230:0862;1230:0864-1230:08bf
 */

void __cdecl16far FUN_1230_080e(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  undefined2 unaff_SS;
  undefined4 local_32;
  int local_2e;
  int local_2c;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar4 = (undefined4 *)((int)DAT_1628_0f7e + 10);
  piVar7 = &local_2e;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    piVar2 = piVar7;
    piVar7 = piVar7 + 2;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *(undefined4 *)piVar2 = *puVar1;
  }
  plVar6 = (long *)((int)DAT_1628_0f7e + 2);
  local_32 = (long *)CONCAT22(DAT_1628_0f7e._2_2_,plVar6);
  if (*plVar6 == 0) {
    local_a = 0;
    local_6 = 0x10001;
  }
  else {
    local_a = *(undefined4 *)((int)*plVar6 + 0x30);
    local_6 = *(undefined4 *)((int)*local_32 + 0x34);
  }
  if (local_2e != 0) {
    FUN_1360_058a((int *)CONCAT22(unaff_SS,&local_a),
                  (int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)));
    if (local_2c != 0) {
      FUN_1360_0876((int *)CONCAT22(unaff_SS,&local_6),(int *)((int)&local_6 + 2),unaff_SS);
    }
  }
  uVar3 = DAT_1628_0f7e._2_2_;
  puVar4 = (undefined4 *)((int)DAT_1628_0f7e + 10);
  piVar7 = &local_2e;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    piVar2 = piVar7;
    piVar7 = piVar7 + 2;
    *puVar1 = *(undefined4 *)piVar2;
  }
  *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
  return;
}


