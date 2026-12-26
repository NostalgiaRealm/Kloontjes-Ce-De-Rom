
/* ==== FUN_1248_0c20 @ 1248:0c20 ==== 
 * signature: undefined __stdcall16far FUN_1248_0c20(uint param_1, undefined2 * param_2)
 * body: 1248:0c20-1248:0c93
 */

void __stdcall16far FUN_1248_0c20(uint param_1,undefined2 *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  if (param_1 != 0) {
    iVar3 = *(int *)0x2640 + (uint)CARRY2(param_1,*(uint *)0x263e);
    if ((*(int *)0x2644 <= iVar3) &&
       ((*(int *)0x2644 < iVar3 || (*(uint *)0x2642 < param_1 + *(uint *)0x263e)))) {
      param_1 = *(int *)0x2642 - *(int *)0x263e;
    }
    FUN_1008_05b0(param_2,(undefined2 *)
                          CONCAT22(*(undefined2 *)0x263c,
                                   (undefined2 *)(*(int *)0x263e + *(int *)0x263a)),param_1);
    puVar1 = (uint *)0x263e;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + param_1;
    *(int *)0x2640 = *(int *)0x2640 + (uint)CARRY2(uVar2,param_1);
    if (param_1 == 0) {
      *(undefined2 *)0x2646 = 1;
    }
  }
  return;
}


