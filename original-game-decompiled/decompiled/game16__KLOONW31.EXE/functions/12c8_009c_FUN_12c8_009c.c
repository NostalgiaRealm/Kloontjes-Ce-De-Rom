
/* ==== FUN_12c8_009c @ 12c8:009c ==== 
 * signature: bool __stdcall16far FUN_12c8_009c(undefined4 * param_1, undefined2 param_2)
 * body: 12c8:009c-12c8:00ca;12c8:00cc-12c8:00e4
 */

bool __stdcall16far FUN_12c8_009c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  
  uVar1 = *(uint *)((int)*param_1 + 0x44);
  if ((int)uVar1 < 0) {
    return *(char *)((int)*param_1 + 0x46) != '\0';
  }
  if (uVar1 == 0x10) {
LAB_12c8_00cc:
    bVar3 = false;
  }
  else {
    if (uVar1 < 0x11) {
      cVar2 = (char)uVar1;
      if (('\0' < cVar2) && ((cVar2 == '\x05' || (char)(cVar2 + -1) < '\x04' || (cVar2 == '\f'))))
      goto LAB_12c8_00cc;
    }
    bVar3 = true;
  }
  return bVar3;
}


