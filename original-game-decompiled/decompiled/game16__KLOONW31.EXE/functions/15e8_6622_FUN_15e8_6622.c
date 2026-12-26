
/* ==== FUN_15e8_6622 @ 15e8:6622 ==== 
 * signature: undefined __stdcall16far FUN_15e8_6622(int param_1, uint param_2)
 * body: 15e8:6622-15e8:6676
 */

void __stdcall16far FUN_15e8_6622(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = FUN_15e8_b068((uint *)0x0,'\x01',param_2,(int *)*(undefined4 *)0xbc34);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  if (iVar1 != 0 || (uint *)puVar2 != (uint *)0x0) {
    if (*(long *)puVar2 == 4) {
      FUN_15e8_97c4(0x1f);
      return;
    }
    puVar2[0] = 4;
    puVar2[1] = 0;
    *(long *)((uint *)puVar2 + 2) = (long)param_1;
  }
  return;
}


