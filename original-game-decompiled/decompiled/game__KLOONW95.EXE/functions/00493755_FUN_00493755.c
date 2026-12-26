
/* ==== FUN_00493755 @ 00493755 ==== 
 * signature: undefined4 __stdcall FUN_00493755(undefined4 * param_1)
 * body: 00493755-0049378d
 */

undefined4 FUN_00493755(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sStack_2;
  
  uVar2 = 0;
  uVar1 = FUN_0041f7c6(*param_1,&sStack_2);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_004e8ebb(*param_1);
    FUN_0041f71c(*param_1,sStack_2);
  }
  return uVar2;
}


