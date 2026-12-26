
/* ==== FUN_1148_1a90 @ 1148:1a90 ==== 
 * signature: undefined __stdcall16far FUN_1148_1a90(long param_1, ulong param_2, char * param_3, undefined2 param_4, undefined4 * param_5)
 * body: 1148:1a90-1148:1aee;1148:1af0-1148:1b34;1148:1b36-1148:1bb6
 */

/* WARNING: Removing unreachable block (ram,0x11481abf) */
/* WARNING: Removing unreachable block (ram,0x11481ada) */
/* WARNING: Removing unreachable block (ram,0x11481b69) */

void __stdcall16far
FUN_1148_1a90(long param_1,ulong param_2,char *param_3,undefined2 param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  
  puVar2 = param_5;
  do {
    if (param_1 < 1) {
      return;
    }
    cVar1 = *param_3;
    pcVar4 = param_3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      param_5._0_2_ = (undefined4 *)puVar2;
      param_5._2_2_ = (int)((ulong)puVar2 >> 0x10);
      if (cVar1 == '1') {
        bVar5 = (undefined4 *)0xfffe < (undefined4 *)param_5;
        param_5 = (undefined4 *)
                  CONCAT22(param_5._2_2_,(undefined4 *)((int)(undefined4 *)param_5 + 1));
LAB_1148_1b50:
        param_5 = (undefined4 *)
                  CONCAT22(param_5._2_2_ + (-(uint)bVar5 & 0xd4),(undefined4 *)param_5);
        puVar2 = param_5;
      }
      else {
        if (cVar1 == '2') {
          uVar3 = FUN_1148_1a6c(*(undefined2 *)puVar2);
          *(undefined2 *)puVar2 = uVar3;
          bVar5 = (undefined4 *)0xfffd < (undefined4 *)param_5;
          param_5 = (undefined4 *)
                    CONCAT22(param_5._2_2_,(undefined4 *)((int)(undefined4 *)param_5 + 2));
          goto LAB_1148_1b50;
        }
        if (cVar1 == '4') {
          uVar6 = FUN_1148_1bb8(*puVar2);
          *(int *)puVar2 = (int)uVar6;
          *(undefined2 *)((int)(undefined4 *)param_5 + 2) = (int)((ulong)uVar6 >> 0x10);
          bVar5 = (undefined4 *)0xfffb < (undefined4 *)param_5;
          param_5 = (undefined4 *)CONCAT22(param_5._2_2_,(undefined4 *)param_5 + 1);
          goto LAB_1148_1b50;
        }
      }
      param_5 = puVar2;
      pcVar4 = pcVar4 + 1;
      puVar2 = param_5;
      cVar1 = *pcVar4;
    }
    param_1 = param_1 - param_2;
  } while( true );
}


