
/* ==== FUN_1000a8a5 @ 1000a8a5 ==== 
 * signature: undefined __cdecl FUN_1000a8a5(undefined4 param_1, int param_2)
 * body: 1000a8a5-1000a926;1000a92c-1000a94d;1000a96a-1000a9ca
 */

void __cdecl FUN_1000a8a5(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int local_14;
  int local_c;
  
  if (param_2 != 0) {
    switch(param_1) {
    case 1:
      local_c = 2;
      cVar2 = -1;
      break;
    case 2:
      local_c = 4;
      cVar2 = 'U';
      break;
    default:
      local_c = 0;
      cVar2 = '\0';
      break;
    case 4:
      local_c = 0x10;
      cVar2 = '\x11';
      break;
    case 8:
      local_c = 0x100;
      cVar2 = '\x01';
    }
    cVar1 = '\0';
    for (local_14 = 0; local_14 < local_c; local_14 = local_14 + 1) {
      *(char *)(local_14 * 3 + param_2) = cVar1;
      *(char *)(local_14 * 3 + 1 + param_2) = cVar1;
      *(char *)(local_14 * 3 + 2 + param_2) = cVar1;
      cVar1 = cVar1 + cVar2;
    }
  }
  return;
}


