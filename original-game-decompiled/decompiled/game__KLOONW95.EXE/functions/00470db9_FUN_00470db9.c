
/* ==== FUN_00470db9 @ 00470db9 ==== 
 * signature: undefined __stdcall FUN_00470db9(short param_1)
 * body: 00470db9-00470e32
 */

void FUN_00470db9(short param_1)

{
  char cVar1;
  
  if (DAT_005348e8 == 0) {
    DAT_0053496e = 0;
    DAT_005348e8 = param_1;
    if (param_1 == 1) {
      FUN_004bed12();
    }
    else if (((DAT_005346d0 != (code *)0x0) && (DAT_005348f0 != (int *)0x0)) &&
            ((*(byte *)(*DAT_005348f0 + 0x26) & 0x40) == 0)) {
      cVar1 = (*DAT_005346d0)(DAT_005348f0,DAT_00534910,DAT_005348ea,param_1);
      DAT_0053496e = cVar1 == '\0';
    }
  }
  return;
}


