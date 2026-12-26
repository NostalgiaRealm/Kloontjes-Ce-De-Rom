
/* ==== FUN_00408f4b @ 00408f4b ==== 
 * signature: undefined4 __stdcall FUN_00408f4b(short param_1)
 * body: 00408f4b-00408f80
 */

undefined4 FUN_00408f4b(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_00527074;
    if (((param_1 != 0) && (uVar1 = DAT_00527078, param_1 != 1)) &&
       (uVar1 = DAT_0052707c, param_1 != 2)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


