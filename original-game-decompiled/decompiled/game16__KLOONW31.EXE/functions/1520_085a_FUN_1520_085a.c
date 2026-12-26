
/* ==== FUN_1520_085a @ 1520:085a ==== 
 * signature: undefined __stdcall16far FUN_1520_085a(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1520:085a-1520:08c3
 */

void __stdcall16far FUN_1520_085a(char param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int in_DX;
  long lVar3;
  
  iVar1 = FUN_1010_01b6(*param_2);
  if (((in_DX != 0 || iVar1 != 0) && (iVar2 = FUN_1040_058e(10,*param_2), iVar2 != 0)) &&
     (lVar3 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar1 + 0x20),
                            (uint)((ulong)*(undefined4 *)(iVar1 + 0x20) >> 0x10)), lVar3 == 0)) {
    return;
  }
  FUN_15f8_a428(param_1,5,param_2,param_3);
  FUN_1220_0596(9,*param_2);
  return;
}


