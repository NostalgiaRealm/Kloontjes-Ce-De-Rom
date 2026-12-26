
/* ==== FUN_15f8_9772 @ 15f8:9772 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_9772(uint * param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4, ulong param_5, undefined4 param_6, undefined4 * param_7)
 * body: 15f8:9772-15f8:97db
 */

undefined2 __stdcall16far
FUN_15f8_9772(uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4,ulong param_5
             ,undefined4 param_6,undefined4 *param_7)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  
  *param_3 = 6;
  param_3[1] = param_7;
  cVar1 = FUN_1510_0464((long *)param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3),param_5,
                        (int)param_6,(int)((ulong)param_6 >> 0x10),param_7);
  uVar3 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  if (cVar1 == '\0') {
    uVar2 = ((uint *)param_1)[1] | *param_1;
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      return 0;
    }
  }
  return (int)CONCAT31((int3)(uVar3 >> 8),1);
}


