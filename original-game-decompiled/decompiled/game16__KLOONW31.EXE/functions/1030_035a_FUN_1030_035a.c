
/* ==== FUN_1030_035a @ 1030:035a ==== 
 * signature: undefined4 __stdcall16far FUN_1030_035a(uint param_1)
 * body: 1030:035a-1030:03ab
 */

undefined4 __stdcall16far FUN_1030_035a(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2592 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
    puVar2 = (uint *)*puVar1;
    if (((int)param_1 >> 0xf < (int)((uint *)puVar2)[1]) ||
       (((int)param_1 >> 0xf <= (int)((uint *)puVar2)[1] && (param_1 <= *puVar2)))) {
      iVar5 = param_1 * 4 + (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 4);
      uVar4 = *(undefined2 *)(iVar5 + 6);
      goto LAB_1030_03a4;
    }
  }
  uVar3 = 0;
  uVar4 = 0;
LAB_1030_03a4:
  return CONCAT22(uVar4,uVar3);
}


