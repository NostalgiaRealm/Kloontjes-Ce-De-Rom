
/* ==== FUN_15f0_c93e @ 15f0:c93e ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_c93e(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:c93e-15f0:c995
 */

undefined4 __stdcall16far FUN_15f0_c93e(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  
  if (*(long *)((int)*param_2 + 0x18) == 0) {
    FUN_14f0_013c();
  }
  else {
    puVar2 = FUN_15e8_b068((uint *)0x0,'\0',param_1,(int *)*(undefined4 *)((int)*param_2 + 0x18));
    uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
    if (puVar2 != (uint *)0x0) {
      return CONCAT22(((uint *)puVar2)[3],((uint *)puVar2)[2]);
    }
  }
  return 0xffffffff;
}


