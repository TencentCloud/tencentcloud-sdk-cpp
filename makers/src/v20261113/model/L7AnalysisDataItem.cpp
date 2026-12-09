/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/makers/v20261113/model/L7AnalysisDataItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

L7AnalysisDataItem::L7AnalysisDataItem() :
    m_typeValueHasBeenSet(false)
{
}

CoreInternalOutcome L7AnalysisDataItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TypeValue") && !value["TypeValue"].IsNull())
    {
        if (!value["TypeValue"].IsArray())
            return CoreInternalOutcome(Core::Error("response `L7AnalysisDataItem.TypeValue` is not array type"));

        const rapidjson::Value &tmpValue = value["TypeValue"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricTypeValue item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_typeValue.push_back(item);
        }
        m_typeValueHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void L7AnalysisDataItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TypeValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_typeValue.begin(); itr != m_typeValue.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


vector<MetricTypeValue> L7AnalysisDataItem::GetTypeValue() const
{
    return m_typeValue;
}

void L7AnalysisDataItem::SetTypeValue(const vector<MetricTypeValue>& _typeValue)
{
    m_typeValue = _typeValue;
    m_typeValueHasBeenSet = true;
}

bool L7AnalysisDataItem::TypeValueHasBeenSet() const
{
    return m_typeValueHasBeenSet;
}

