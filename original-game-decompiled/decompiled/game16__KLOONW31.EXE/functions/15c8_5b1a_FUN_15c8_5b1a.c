
/* ==== FUN_15c8_5b1a @ 15c8:5b1a ==== 
 * signature: undefined __stdcall16far FUN_15c8_5b1a(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:5b1a-15c8:5bde
 */

void __stdcall16far FUN_15c8_5b1a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  FUN_13e0_0a80((int)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10),(int *)plVar3);
  iVar1 = FUN_1370_2022();
  *(int *)0x4656 = iVar1;
  if (iVar1 == 0) {
    plVar3 = (long *)FUN_15c0_f3a8(0,(long *)plVar3,(int)((ulong)plVar3 >> 0x10));
    if (plVar3 != (long *)0x0) {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)plVar3);
      FUN_1068_03d0(plVar3);
      uVar2 = FUN_1370_2022();
      *(undefined2 *)0x4656 = uVar2;
      FUN_1010_0404();
      FUN_1058_0774(plVar3);
    }
  }
  if (*(int *)0x4656 != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


