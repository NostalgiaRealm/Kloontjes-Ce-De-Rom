
/* ==== FUN_15c0_75ac @ 15c0:75ac ==== 
 * signature: undefined __stdcall16far FUN_15c0_75ac(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:75ac-15c0:764c;15c0:764e-15c0:768c
 */

void __stdcall16far FUN_15c0_75ac(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*param_1 >> 0x10);
  puVar2 = (undefined1 *)(undefined1 *)*param_1;
  FUN_15c8_a580((long *)CONCAT22(unaff_SS,&local_e),*(undefined4 *)(puVar2 + 4));
  *puVar2 = *(undefined1 *)(param_1 + 5);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)*param_1 + 4);
  puVar2[1] = DAT_1628_26fc;
  puVar2[2] = 0xff;
  puVar2[3] = 0;
  *(int *)(puVar2 + 0xe) = *(int *)0x4606 - local_c;
  *(int *)(puVar2 + 0xc) = *(int *)0x4604 - local_e;
  uVar1 = FUN_1010_04a8(&DAT_1620_4604);
  if ((char)uVar1 == '\0') {
    *(int *)(puVar2 + 0x12) = *(int *)0x460a - *(int *)0x4606;
    *(int *)(puVar2 + 0x10) = *(int *)0x4608 - *(int *)0x4604;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x12) = 0x20;
    *(undefined2 *)((int)*param_1 + 0x10) = 0x20;
  }
  *(undefined2 *)(param_1 + 2) = 0x4604;
  *(undefined2 *)((int)param_1 + 10) = (uint *)&UINT_1628_1620;
  return;
}


