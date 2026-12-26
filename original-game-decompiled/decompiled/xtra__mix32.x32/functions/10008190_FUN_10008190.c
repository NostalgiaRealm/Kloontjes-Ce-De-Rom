
/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: int __stdcall FUN_10008190(char * param_1, undefined4 param_2, int * param_3)
 * body: 10008190-10008221
 */

int FUN_10008190(char *param_1,undefined4 param_2,int *param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)0x0;
  if ((param_1 == (char *)0x0) || (param_3 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    *param_3 = 0;
    puVar2 = (undefined4 *)FUN_100122ac(0x118);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -0x7ffbfffe;
    }
    else {
      iVar3 = FUN_10007470(param_1,0x104,(char *)(puVar2 + 2));
      if (iVar3 == 0) {
        puVar1 = FUN_10006fc0();
        *puVar2 = puVar1;
        puVar2[1] = 1;
        puVar2[0x44] = 0xffffffff;
        DAT_1001c128 = DAT_1001c128 + 1;
        *param_3 = (int)puVar2;
        return 0;
      }
    }
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10012223((int)puVar2);
  }
  return iVar3;
}


