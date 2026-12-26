
/* ==== FUN_12c8_0170 @ 12c8:0170 ==== 
 * signature: uint * __stdcall16far FUN_12c8_0170(int * param_1, undefined2 param_2)
 * body: 12c8:0170-12c8:0190;12c8:0192-12c8:01ef
 */

uint * __stdcall16far FUN_12c8_0170(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar1 = FUN_15c0_4a12('\0',param_1,param_2);
  if ((char)uVar1 != '\0') {
    puVar2 = FUN_1068_05e8(1,0x2a);
    uStack_4 = (undefined2)((ulong)puVar2 >> 0x10);
    if (puVar2 != (uint *)0x0) {
      FUN_1010_03d6((int *)0x0,0,puVar2);
      uVar1 = FUN_15c0_39ea((undefined4 *)CONCAT22(param_2,param_1),*(undefined4 *)puVar2);
      if ((char)uVar1 == '\0') {
        local_6 = (uint *)0x0;
        uStack_4 = 0;
      }
      else {
        local_6 = (uint *)puVar2;
      }
      FUN_1010_0404();
      return (uint *)CONCAT22(uStack_4,local_6);
    }
  }
  return (uint *)0x0;
}


