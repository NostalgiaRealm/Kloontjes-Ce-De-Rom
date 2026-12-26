
/* ==== FUN_15c8_5f3a @ 15c8:5f3a ==== 
 * signature: undefined __stdcall16far FUN_15c8_5f3a(int * param_1)
 * body: 15c8:5f3a-15c8:5f6b
 */

void __stdcall16far FUN_15c8_5f3a(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = ((int *)param_1)[4];
  if (iVar2 == 0x25) {
    FUN_1050_1856(param_1);
    return;
  }
  if (iVar2 != 0x26) {
    return;
  }
  piVar1 = (int *)param_1 + 0xd;
  piVar1[0] = 0x7df;
  piVar1[1] = -0x7ffc;
  return;
}


