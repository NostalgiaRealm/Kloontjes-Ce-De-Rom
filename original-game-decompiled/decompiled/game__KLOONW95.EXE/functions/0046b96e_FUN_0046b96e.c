
/* ==== FUN_0046b96e @ 0046b96e ==== 
 * signature: bool __stdcall FUN_0046b96e(int param_1, byte param_2, byte param_3, byte param_4, char param_5)
 * body: 0046b96e-0046b9b0
 */

bool FUN_0046b96e(int param_1,byte param_2,byte param_3,byte param_4,char param_5)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)(param_1 +
                   (uint)(ushort)((ushort)param_3 << 5 | (ushort)param_2 << 10 | (ushort)param_4) *
                   2);
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    pcVar1[1] = param_5;
    *pcVar1 = -1;
  }
  return cVar2 == '\0';
}


