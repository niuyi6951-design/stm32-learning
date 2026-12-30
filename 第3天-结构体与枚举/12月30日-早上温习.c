#include <stdio.h>
#include <string.h>
int my_strlen(char *a)
{
	int i=0;
	while(a[i]!='\0')
	{
		i++;
	}
	return i;
}
void my_strcpy(char *b,const char *c)
{
	int i=0;
	while(c[i]!='\0')
	{
		b[i]=c[i];
		i++;
	}
	b[i]='\0';
}

enum SensorState
{
	STATE_OK,
	STATE_ALARM,
	STATE_ERROR,
};
struct SensorData
{
	float temperature;
	float humidity;
	enum SensorState state;
};
void sensor_update(struct SensorData *s,float temp,float hum)
{
	s->temperature=temp;
	s->humidity=hum;
	if(temp>35||hum>80)
	{
		s->state =STATE_ALARM;
	}
	else
	{
		s->state =STATE_OK;
	}
	
}
/* Morning review: write my_strlen, my_strcpy, enum/struct/sensor_update from blank. */

int main(void)
{
    char buf[32];
    struct SensorData sensor = {0};
    int pass = 0;
    if (my_strlen("embedded") == 8) pass++;
    my_strcpy(buf, "ok");
    if (strcmp(buf, "ok") == 0) pass++;
    sensor_update(&sensor, 20.0f, 85.0f);
    if (sensor.state == STATE_ALARM) pass++;
    sensor_update(&sensor, 20.0f, 50.0f);
    if (sensor.state == STATE_OK) pass++;
    printf("%d/4 PASS\n", pass);
    return 0;
}
