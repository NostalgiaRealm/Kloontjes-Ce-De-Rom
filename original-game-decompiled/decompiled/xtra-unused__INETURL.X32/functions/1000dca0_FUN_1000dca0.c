
/* ==== FUN_1000dca0 @ 1000dca0 ==== 
 * signature: int __cdecl FUN_1000dca0(uchar * param_1, size_t param_2)
 * body: 1000dca0-1000dcfb
 */

int __cdecl FUN_1000dca0(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_10010af8;
  piVar2 = DAT_10010af8;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_10010af8 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_10010af8 >> 2;
}


