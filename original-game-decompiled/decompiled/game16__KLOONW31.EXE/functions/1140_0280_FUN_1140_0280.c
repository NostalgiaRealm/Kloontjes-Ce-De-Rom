
/* ==== FUN_1140_0280 @ 1140:0280 ==== 
 * signature: uint * __stdcall16far FUN_1140_0280(char param_1, int param_2)
 * body: 1140:0280-1140:02a0;1140:02a2-1140:02cf
 */

uint * __stdcall16far FUN_1140_0280(char param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  
  puVar2 = FUN_1068_051e(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  if (param_1 != '\0') {
    return (uint *)0x0;
  }
  piVar3 = (int *)*(undefined4 *)0xbcd6;
  uVar1 = FUN_10a8_1a3e(param_2);
  puVar2 = FUN_15e8_b068((uint *)0x0,'\0',uVar1,piVar3);
  return puVar2;
}


