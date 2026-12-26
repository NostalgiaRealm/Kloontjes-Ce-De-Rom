
/* ==== FUN_100051e0 @ 100051e0 ==== 
 * signature: int __fastcall FUN_100051e0(int * param_1)
 * body: 100051e0-10005211
 */

int __fastcall FUN_100051e0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[0x21] != 0) {
    FUN_1001fd90((void *)param_1[10],param_1[0x21]);
    if ((param_1[0x1e] == 0) && (param_1[0x1f] == 1)) {
      iVar1 = FUN_10004aa0(param_1);
    }
  }
  return iVar1;
}


