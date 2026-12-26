
/* ==== FUN_00448cb0 @ 00448cb0 ==== 
 * signature: undefined4 __stdcall FUN_00448cb0(int * param_1, undefined4 * param_2)
 * body: 00448cb0-00448d43
 */

undefined4 FUN_00448cb0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  puVar4 = (undefined4 *)0x0;
  puVar2 = (uint *)0x0;
  if (param_1[2] == 0) {
    FUN_00448c6f(param_1);
  }
  if (param_1[1] == 0x241) {
    if ((*param_1 == 0x232) || (*param_1 == 0x23e)) {
      if ((int *)param_1[2] != (int *)0x0) {
        puVar2 = (uint *)FUN_0049658b((int *)param_1[2]);
      }
      puVar4 = (undefined4 *)FUN_00502f4f(0x5f36,0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0x80040002;
      }
      else {
        puVar1 = (undefined4 *)FUN_0044693f(puVar4);
        FUN_0043a95b(puVar1,puVar2,'\x01');
        FUN_00446950();
      }
    }
    else {
      uVar3 = 0x80040bbb;
    }
  }
  else {
    uVar3 = 0x80040bbc;
  }
  param_2[1] = 0;
  *param_2 = puVar4;
  return uVar3;
}


