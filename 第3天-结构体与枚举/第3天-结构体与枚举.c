#include <stdio.h>

/* TODO 1: define enum SensorState with STATE_OK, STATE_ALARM, STATE_ERROR */
enum SensorState
{
	STATE_OK,STATE_ALARM,STATE_ERROR
};

/* TODO 2: define struct SensorData
   members: float temperature; float humidity; enum SensorState state; */
struct SensorData
{
	float temperature;
	float humidity;
	enum SensorState state;
};

/* TODO 3: write sensor_update
   - parameter: struct SensorData *s, float temp, float hum
   - write temp and hum into the struct through the pointer (use ->)
   - if temp > 35 or hum > 80, state = STATE_ALARM, else STATE_OK */


/* print function is given: read through a const pointer */
void sensor_update( struct SensorData *s,float tem,float hum) 
{
	s->temperature=tem;
	s->humidity=hum;
	if(tem>35||hum>80)
	{
		s->state=STATE_ALARM;
	}
	else
	{
		s->state=STATE_OK;
	}
}

void sensor_print(const struct SensorData *s)
{
    printf("temp=%.1f hum=%.1f state=%d\n",
           s->temperature, s->humidity, s->state);
}

int main(void)
{
    struct SensorData sensor = {0};
    int pass = 0;

    sensor_update(&sensor, 25.0f, 50.0f);
    sensor_print(&sensor);
    if (sensor.temperature == 25.0f && sensor.humidity == 50.0f
        && sensor.state == STATE_OK) {
        printf("test1 PASS\n");
        pass++;
    } else {
        printf("test1 FAIL\n");
    }

    sensor_update(&sensor, 38.0f, 50.0f);
    sensor_print(&sensor);
    if (sensor.state == STATE_ALARM) {
        printf("test2 PASS\n");
        pass++;
    } else {
        printf("test2 FAIL\n");
    }

    sensor_update(&sensor, 25.0f, 90.0f);
    sensor_print(&sensor);
    if (sensor.state == STATE_ALARM) {
        printf("test3 PASS\n");
        pass++;
    } else {
        printf("test3 FAIL\n");
    }

    printf("%d/3 PASS\n", pass);
    return 0;
}
