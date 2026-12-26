
/* ==== FUN_10027c4f @ 10027c4f ==== 
 * signature: undefined4 __thiscall FUN_10027c4f(void * this, ushort param_1, ushort param_2, undefined1 * param_3)
 * body: 10027c4f-10027d54
 */

undefined4 __thiscall FUN_10027c4f(void *this,ushort param_1,ushort param_2,undefined1 *param_3)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  char *local_c;
  
  local_c = FUN_10027d55(*(char **)((int)this + 0x18),param_1,param_2);
  if (local_c == (char *)0x0) {
    *param_3 = 0;
    uVar4 = 0;
  }
  else {
    for (uVar2 = 0;
        (((*local_c != '\0' && (*local_c != ';')) && (*local_c != '[')) &&
        ((*local_c != ']' && (uVar2 < 0xfa)))); uVar2 = sVar1 + uVar2) {
      FUN_1002cf10((int)(param_3 + uVar2),(int)local_c);
      sVar1 = FUN_10009d60();
      sVar3 = FUN_10009d60();
      local_c = local_c + sVar3;
    }
    param_3[uVar2] = 0;
    uVar4 = 1;
  }
  return uVar4;
}


