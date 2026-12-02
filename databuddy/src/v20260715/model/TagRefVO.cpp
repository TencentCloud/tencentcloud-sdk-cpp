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

#include <tencentcloud/databuddy/v20260715/model/TagRefVO.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

TagRefVO::TagRefVO() :
    m_labelIdHasBeenSet(false),
    m_labelValueIdHasBeenSet(false),
    m_labelNameHasBeenSet(false),
    m_labelValueHasBeenSet(false),
    m_staleHasBeenSet(false)
{
}

CoreInternalOutcome TagRefVO::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("LabelId") && !value["LabelId"].IsNull())
    {
        if (!value["LabelId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagRefVO.LabelId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_labelId = string(value["LabelId"].GetString());
        m_labelIdHasBeenSet = true;
    }

    if (value.HasMember("LabelValueId") && !value["LabelValueId"].IsNull())
    {
        if (!value["LabelValueId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagRefVO.LabelValueId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_labelValueId = string(value["LabelValueId"].GetString());
        m_labelValueIdHasBeenSet = true;
    }

    if (value.HasMember("LabelName") && !value["LabelName"].IsNull())
    {
        if (!value["LabelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagRefVO.LabelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_labelName = string(value["LabelName"].GetString());
        m_labelNameHasBeenSet = true;
    }

    if (value.HasMember("LabelValue") && !value["LabelValue"].IsNull())
    {
        if (!value["LabelValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TagRefVO.LabelValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_labelValue = string(value["LabelValue"].GetString());
        m_labelValueHasBeenSet = true;
    }

    if (value.HasMember("Stale") && !value["Stale"].IsNull())
    {
        if (!value["Stale"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `TagRefVO.Stale` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_stale = value["Stale"].GetBool();
        m_staleHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TagRefVO::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_labelIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LabelId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_labelId.c_str(), allocator).Move(), allocator);
    }

    if (m_labelValueIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LabelValueId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_labelValueId.c_str(), allocator).Move(), allocator);
    }

    if (m_labelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LabelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_labelName.c_str(), allocator).Move(), allocator);
    }

    if (m_labelValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LabelValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_labelValue.c_str(), allocator).Move(), allocator);
    }

    if (m_staleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Stale";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_stale, allocator);
    }

}


string TagRefVO::GetLabelId() const
{
    return m_labelId;
}

void TagRefVO::SetLabelId(const string& _labelId)
{
    m_labelId = _labelId;
    m_labelIdHasBeenSet = true;
}

bool TagRefVO::LabelIdHasBeenSet() const
{
    return m_labelIdHasBeenSet;
}

string TagRefVO::GetLabelValueId() const
{
    return m_labelValueId;
}

void TagRefVO::SetLabelValueId(const string& _labelValueId)
{
    m_labelValueId = _labelValueId;
    m_labelValueIdHasBeenSet = true;
}

bool TagRefVO::LabelValueIdHasBeenSet() const
{
    return m_labelValueIdHasBeenSet;
}

string TagRefVO::GetLabelName() const
{
    return m_labelName;
}

void TagRefVO::SetLabelName(const string& _labelName)
{
    m_labelName = _labelName;
    m_labelNameHasBeenSet = true;
}

bool TagRefVO::LabelNameHasBeenSet() const
{
    return m_labelNameHasBeenSet;
}

string TagRefVO::GetLabelValue() const
{
    return m_labelValue;
}

void TagRefVO::SetLabelValue(const string& _labelValue)
{
    m_labelValue = _labelValue;
    m_labelValueHasBeenSet = true;
}

bool TagRefVO::LabelValueHasBeenSet() const
{
    return m_labelValueHasBeenSet;
}

bool TagRefVO::GetStale() const
{
    return m_stale;
}

void TagRefVO::SetStale(const bool& _stale)
{
    m_stale = _stale;
    m_staleHasBeenSet = true;
}

bool TagRefVO::StaleHasBeenSet() const
{
    return m_staleHasBeenSet;
}

