
/* ==== FUN_00491711 @ 00491711 ==== 
 * signature: uint __stdcall FUN_00491711(uint * param_1)
 * body: 00491711-00491759
 */

uint FUN_00491711(uint *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 extraout_var_00;
  
  cVar1 = FUN_00491699(param_1);
  uVar3 = CONCAT22(extraout_var,0xffff);
  if (cVar1 != '\0') {
    FUN_004177a1(*param_1,0xf);
    uVar2 = FUN_00434d6d(1);
    uVar3 = FUN_00414183((uint *)*param_1);
    FUN_00434d6d(uVar2);
    FUN_00491607(*param_1,4);
    uVar3 = CONCAT22(extraout_var_00,(short)uVar3);
  }
  return uVar3;
}


