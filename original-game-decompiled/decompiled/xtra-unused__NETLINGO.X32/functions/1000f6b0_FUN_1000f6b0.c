
/* ==== FUN_1000f6b0 @ 1000f6b0 ==== 
 * signature: int __cdecl FUN_1000f6b0(uchar * param_1, size_t param_2)
 * body: 1000f6b0-1000f70b
 */

int __cdecl FUN_1000f6b0(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_100162a8;
  piVar2 = DAT_100162a8;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_100162a8 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_100162a8 >> 2;
}


