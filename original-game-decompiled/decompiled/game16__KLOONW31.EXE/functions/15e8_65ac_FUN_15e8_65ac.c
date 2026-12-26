
/* ==== FUN_15e8_65ac @ 15e8:65ac ==== 
 * signature: uint __stdcall16far FUN_15e8_65ac(uint param_1)
 * body: 15e8:65ac-15e8:6620
 */

uint __stdcall16far FUN_15e8_65ac(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  
  puVar2 = FUN_15e8_b068((uint *)0x0,'\0',param_1,(int *)*(undefined4 *)0xbc84);
  if (puVar2 == (uint *)0x0) {
    puVar2 = FUN_15e8_b068((uint *)0x0,'\0',param_1,(int *)*(undefined4 *)0xbc48);
    if (puVar2 == (uint *)0x0) {
      piVar3 = (int *)*(undefined4 *)0xbc34;
      uVar1 = FUN_1158_0d48(param_1);
      puVar2 = FUN_15e8_b068((uint *)0x0,'\0',uVar1,piVar3);
      if (puVar2 != (uint *)0x0) {
        return ((uint *)puVar2)[2];
      }
    }
  }
  return 0xffff;
}


