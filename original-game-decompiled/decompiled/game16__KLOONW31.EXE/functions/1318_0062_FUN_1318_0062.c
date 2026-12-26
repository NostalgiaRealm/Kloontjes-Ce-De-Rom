
/* ==== FUN_1318_0062 @ 1318:0062 ==== 
 * signature: undefined2 __stdcall16far FUN_1318_0062(long param_1)
 * body: 1318:0062-1318:0084;1318:0086-1318:0090
 */

undefined2 __stdcall16far FUN_1318_0062(long param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1318_016e(param_1);
  if ((char)uVar1 == '\0') {
    uVar2 = GLOBALCOMPACT(unaff_CS);
    return uVar2;
  }
  return (undefined2)param_1;
}


