
/* ==== FUN_10024950 @ 10024950 ==== 
 * signature: bool __stdcall FUN_10024950(int param_1)
 * body: 10024950-10024970
 */

bool FUN_10024950(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10024af0((char *)((uint)*(ushort *)(param_1 + 0x3a) + *(int *)(param_1 + 0x1c)),
                       &DAT_10035718);
  return (bool)('\x01' - (iVar1 == 0));
}


