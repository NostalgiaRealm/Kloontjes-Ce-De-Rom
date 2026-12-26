
/* ==== FUN_0044637d @ 0044637d ==== 
 * signature: undefined4 __stdcall FUN_0044637d(short param_1)
 * body: 0044637d-00446398
 */

undefined4 FUN_0044637d(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 1) {
    uVar1 = 0x80040001;
  }
  else {
    FUN_004390ff(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


