
/* ==== FUN_15e8_8608 @ 15e8:8608 ==== 
 * signature: undefined __stdcall16far FUN_15e8_8608(undefined4 param_1, uint param_2)
 * body: 15e8:8608-15e8:8648
 */

void __stdcall16far FUN_15e8_8608(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = FUN_15e8_b068((uint *)0x0,'\x01',param_2,(int *)*(undefined4 *)0xba20);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  if (iVar1 != 0 || (uint *)puVar2 != (uint *)0x0) {
    puVar2[0] = 4;
    puVar2[1] = 0;
    *(undefined4 *)((uint *)puVar2 + 2) = param_1;
  }
  return;
}


