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

#include <tencentcloud/tione/v20211111/model/PipelineItemResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

PipelineItemResult::PipelineItemResult() :
    m_typeHasBeenSet(false),
    m_preProcessDetailHasBeenSet(false),
    m_judgeModelDetailHasBeenSet(false),
    m_postProcessDetailHasBeenSet(false),
    m_isDefaultHasBeenSet(false)
{
}

CoreInternalOutcome PipelineItemResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItemResult.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("PreProcessDetail") && !value["PreProcessDetail"].IsNull())
    {
        if (!value["PreProcessDetail"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItemResult.PreProcessDetail` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_preProcessDetail.Deserialize(value["PreProcessDetail"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_preProcessDetailHasBeenSet = true;
    }

    if (value.HasMember("JudgeModelDetail") && !value["JudgeModelDetail"].IsNull())
    {
        if (!value["JudgeModelDetail"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItemResult.JudgeModelDetail` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_judgeModelDetail.Deserialize(value["JudgeModelDetail"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_judgeModelDetailHasBeenSet = true;
    }

    if (value.HasMember("PostProcessDetail") && !value["PostProcessDetail"].IsNull())
    {
        if (!value["PostProcessDetail"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItemResult.PostProcessDetail` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_postProcessDetail.Deserialize(value["PostProcessDetail"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_postProcessDetailHasBeenSet = true;
    }

    if (value.HasMember("IsDefault") && !value["IsDefault"].IsNull())
    {
        if (!value["IsDefault"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `PipelineItemResult.IsDefault` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isDefault = value["IsDefault"].GetBool();
        m_isDefaultHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void PipelineItemResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_preProcessDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PreProcessDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_preProcessDetail.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_judgeModelDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgeModelDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_judgeModelDetail.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_postProcessDetailHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PostProcessDetail";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_postProcessDetail.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_isDefaultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsDefault";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isDefault, allocator);
    }

}


string PipelineItemResult::GetType() const
{
    return m_type;
}

void PipelineItemResult::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool PipelineItemResult::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

PreProcessDetail PipelineItemResult::GetPreProcessDetail() const
{
    return m_preProcessDetail;
}

void PipelineItemResult::SetPreProcessDetail(const PreProcessDetail& _preProcessDetail)
{
    m_preProcessDetail = _preProcessDetail;
    m_preProcessDetailHasBeenSet = true;
}

bool PipelineItemResult::PreProcessDetailHasBeenSet() const
{
    return m_preProcessDetailHasBeenSet;
}

JudgeModelDetail PipelineItemResult::GetJudgeModelDetail() const
{
    return m_judgeModelDetail;
}

void PipelineItemResult::SetJudgeModelDetail(const JudgeModelDetail& _judgeModelDetail)
{
    m_judgeModelDetail = _judgeModelDetail;
    m_judgeModelDetailHasBeenSet = true;
}

bool PipelineItemResult::JudgeModelDetailHasBeenSet() const
{
    return m_judgeModelDetailHasBeenSet;
}

PostProcessDetail PipelineItemResult::GetPostProcessDetail() const
{
    return m_postProcessDetail;
}

void PipelineItemResult::SetPostProcessDetail(const PostProcessDetail& _postProcessDetail)
{
    m_postProcessDetail = _postProcessDetail;
    m_postProcessDetailHasBeenSet = true;
}

bool PipelineItemResult::PostProcessDetailHasBeenSet() const
{
    return m_postProcessDetailHasBeenSet;
}

bool PipelineItemResult::GetIsDefault() const
{
    return m_isDefault;
}

void PipelineItemResult::SetIsDefault(const bool& _isDefault)
{
    m_isDefault = _isDefault;
    m_isDefaultHasBeenSet = true;
}

bool PipelineItemResult::IsDefaultHasBeenSet() const
{
    return m_isDefaultHasBeenSet;
}

