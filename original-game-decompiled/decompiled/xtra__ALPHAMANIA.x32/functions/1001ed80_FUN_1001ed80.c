
/* ==== FUN_1001ed80 @ 1001ed80 ==== 
 * signature: int * __thiscall FUN_1001ed80(void * this, char * param_1, int param_2, int * param_3)
 * body: 1001ed80-1001ee52
 */

int * __thiscall FUN_1001ed80(void *this,char *param_1,int param_2,int *param_3)

{
  char cVar1;
  ifstream *this_00;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  *param_3 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = param_2;
  this_00 = (ifstream *)FUN_100253c0(0x5c);
  if (this_00 == (ifstream *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    uVar2 = ifstream::ifstream(this_00,param_1,0xa1,0xa00);
    *(undefined4 *)this = uVar2;
  }
  if ((*(byte *)(*(int *)(**(int **)this + 4) + 8 + (int)*(int **)this) & 6) != 0) {
    *param_3 = -4;
    return this;
  }
  pcVar3 = _strrchr(param_1,0x5c);
  if (pcVar3 != (char *)0x0) {
    uVar5 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined1 *)FUN_1001fcf0(*(void **)((int)this + 0x10),~uVar5 + 2,param_3);
    *(undefined1 **)((int)this + 8) = puVar4;
    if (*param_3 == 0) {
      uVar5 = 0xffffffff;
      *puVar4 = 0;
      pcVar3 = pcVar3 + 1;
      do {
        pcVar7 = pcVar3;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar3 = pcVar7 + -uVar5;
      pcVar7 = *(char **)((int)this + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
  }
  return this;
}


