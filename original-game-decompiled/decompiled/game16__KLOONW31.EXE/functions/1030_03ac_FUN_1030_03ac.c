
/* ==== FUN_1030_03ac @ 1030:03ac ==== 
 * signature: undefined __stdcall16far FUN_1030_03ac(uint param_1, uint param_2, uint param_3)
 * body: 1030:03ac-1030:040c
 */

void __stdcall16far FUN_1030_03ac(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  if ((*(int *)(iVar3 + 0x7f0) != 3) && (*(long *)(iVar3 + 0x40) != 0)) {
    piVar2 = (int *)*(undefined4 *)(iVar3 + 0x40);
    puVar1 = (uint *)*piVar2;
    iVar3 = ((int *)piVar2)[1];
    if (0 < (int)param_1) {
      if (((int)param_1 >> 0xf <= (int)puVar1[1]) &&
         (((int)param_1 >> 0xf < (int)puVar1[1] || (param_1 <= *puVar1)))) {
        puVar1[param_1 * 2 + 2] = param_2;
        puVar1[param_1 * 2 + 3] = param_3;
      }
    }
  }
  return;
}


