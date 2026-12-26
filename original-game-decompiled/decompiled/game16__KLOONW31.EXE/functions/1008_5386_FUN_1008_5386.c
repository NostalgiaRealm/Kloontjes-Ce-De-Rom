
/* ==== FUN_1008_5386 @ 1008:5386 ==== 
 * signature: int __cdecl16far FUN_1008_5386(char * param_1, int param_2)
 * body: 1008:5386-1008:540e;1008:5410-1008:5420
 */

int __cdecl16far FUN_1008_5386(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1628_128e,DAT_1628_128c);
  if ((DAT_1628_128e != 0 || DAT_1628_128c != (int *)0x0) &&
     (param_2 != 0 || param_1 != (char *)0x0)) {
    uVar1 = FUN_1008_402a((char *)CONCAT22(param_2,param_1));
    while( true ) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      piVar3 = (int *)local_8;
      if (piVar3[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1008_402a((char *)CONCAT22(piVar3[1],(char *)*local_8));
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (uVar2 = FUN_1008_051c((char *)CONCAT22(piVar3[1],(char *)*local_8),
                                (char *)CONCAT22(param_2,param_1),uVar1), uVar2 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar4,piVar3 + 2);
    }
  }
  return 0;
}


