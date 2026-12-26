
/* ==== FUN_1600_d88a @ 1600:d88a ==== 
 * signature: undefined2 __stdcall16far FUN_1600_d88a(int * param_1, byte param_2, undefined2 param_3, undefined4 param_4)
 * body: 1600:d88a-1600:d90a;1600:d90c-1600:d910;1600:d912-1600:d922
 */

undefined2 __stdcall16far
FUN_1600_d88a(int *param_1,byte param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1100_0000();
  if (lVar2 == 0) {
    FUN_1100_0094('\0',(param_2 & 2) == 0,'\x01',(param_2 & 1) != 0,'\x01' - ((param_2 & 0x10) == 0)
                  ,(int)param_4,(int)((ulong)param_4 >> 0x10),1);
    iVar1 = FUN_1600_db4c();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
    FUN_1600_d924(0,0,1,0);
  }
  else {
    *param_1 = -1;
  }
  return 0;
}


