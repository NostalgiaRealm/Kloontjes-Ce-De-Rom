
/* ==== FUN_1130_0790 @ 1130:0790 ==== 
 * signature: long __stdcall16far FUN_1130_0790(char * param_1)
 * body: 1130:0790-1130:07c0;1130:07c2-1130:07c9
 */

long __stdcall16far FUN_1130_0790(char *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if (*param_1 != '\0') {
    return CONCAT22(*(undefined2 *)(pcVar1 + 0xc),*(undefined2 *)(pcVar1 + 10));
  }
  if (*(long *)(pcVar1 + 0x16) != 0) {
    lVar3 = FUN_1130_07ca((undefined4 *)*(undefined4 **)(pcVar1 + 0x16),
                          (int)((ulong)*(undefined4 **)(pcVar1 + 0x16) >> 0x10));
    return lVar3;
  }
  return 0;
}


